from random import randint
import subprocess
import tempfile
import os

from flask import Flask, request, render_template_string

with open("flag", "r") as f:
    flag = f.read().strip()
os.remove("flag")


def gen_sample():
    """
    生成测试样例
    data: 原始数据
    seq: 打乱的索引序列
    answer: 期望的输出结果(按照索引顺序输出)
    """
    n = randint(6, 10)
    data = [randint(1, 100) for _ in range(n)]
    seq = [randint(0, n - 1) for _ in range(randint(50,100))]
    answer = [data[s] for s in seq]
    return data, seq, answer


def build_header(data, seq):
    return f"""#define data {','.join(map(str,data))}\n#define seq {','.join(map(str,seq))}\n"""


def preprocess(code: str):
    fd, temp_path = tempfile.mkstemp(suffix=".c")
    try:
        with os.fdopen(fd, "w") as f:
            f.write(code)
        command = ["gcc", "-E", "-P", "-nostdinc", temp_path]
        result = subprocess.run(
            command,
            capture_output=True,
            text=True,
            timeout=5,
            check=False,
            env={"PATH": "/usr/bin:/bin"},
        )
        if result.returncode != 0:
            return False, "Preprocess failed"
        return True, result.stdout
    except Exception:
        return False, f"Unknown error"
    finally:
        try:
            os.remove(temp_path)
        except Exception:
            pass


def check(c_code: str, expected_answer: list[int]):
    ok, out = preprocess(c_code)
    if not ok:
        return False, out, ""
    expanded_code = out.strip()
    target = " ".join(map(str, expected_answer))
    correct = target in expanded_code
    message = "Correct!" if correct else "Incorrect"
    return correct, message, expanded_code


app = Flask(__name__)

PAGE_TEMPLATE = """
<!doctype html>
<html lang="zh-cn">
<head>
  <meta charset="utf-8" />
  <title>Macro Challenge</title>
  <style>
    body { font-family: system-ui, sans-serif; margin: 0; padding: 0; background:#f5f6f8; }
    header { background:#222; color:#fff; padding:10px 20px; }
    .container { display:flex; gap:12px; padding:12px; height: calc(100vh - 60px); box-sizing:border-box; }
    form { display:flex; flex:1; gap:12px; }
    .panel { flex:1; display:flex; flex-direction:column; }
    textarea { flex:1; width:100%; resize:vertical; font-family: monospace; font-size:14px; padding:8px; border:1px solid #ccc; border-radius:6px; background:#fff; box-sizing:border-box; }
    textarea[readonly] { background:#fafafa; }
    .actions { margin-top:8px; display:flex; gap:12px; align-items:center; }
    button { background:#2563eb; color:#fff; border:none; padding:8px 18px; border-radius:6px; cursor:pointer; font-size:14px; }
    button:hover { background:#1d4ed8; }
    .info { font-size:13px; color:#555; }
    .status { font-weight:bold; }
    .status.ok { color:#059669; }
    .status.err { color:#dc2626; }
    pre { white-space:pre-wrap; word-break:break-all; margin:0; }
  </style>
</head>
<body>
  <header><h2>Macro Magic</h2></header>
  <div class="container">
    <form method="POST">
      <div class="panel">
        <label><strong>输入你的代码</strong></label>
        <textarea name="script" placeholder="#define ..." required>{{ script }}</textarea>
        <div class="actions">
          <button type="submit">提交 / Submit</button>
          <div class="info"></div>
        </div>
        {% if message %}<div class="status {{ 'ok' if correct else 'err' }}">{{ message }}</div>{% endif %}
      </div>
      <div class="panel">
        <label><strong>结果 (预处理输出)</strong></label>
        <textarea readonly>{{ result }}</textarea>
      </div>
    </form>
  </div>
</body>
</html>
"""


def validate_script(script: str):
    if len(script) > 2000:
        return "too long"
    if script.count("\n") > 50:
        return "too many lines (over 50)"
    if "include" in script or "import" in script or "\\" in script:
        return "illegal directive"
    return None


@app.route("/", methods=["GET", "POST"])
def index():
    script = ""
    result_display = ""
    message = ""
    correct = False
    if request.method == "POST":
        script = request.form.get("script", "")
        err = validate_script(script)
        if err:
            message = err
        else:
            for _ in range(10):
                data, seq, answer = gen_sample()
                header = build_header(data, seq)
                correct, message, expanded = check(header + script, answer)
                result_display = expanded[:1000]
                if not correct:
                    break
            else:
                result_display += f"\n{flag}"
    else:
        script = """data\nseq"""
    return render_template_string(
        PAGE_TEMPLATE,
        script=script,
        result=result_display,
        message=message,
        correct=correct,
    )


if __name__ == "__main__":
    # app.run(host="0.0.0.0", port=9999, debug=False)
    data, seq, answer = gen_sample()
    print(build_header(data, seq))
