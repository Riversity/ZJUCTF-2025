import requests

url = "http://127.0.0.1:10506/api/submit"
payload = {"username": "1", "elapsed_time": -1}
headers = {
    "Content-Type": "application/json",
    "Origin": "http://127.0.0.1:10506",
    "Referer": "http://127.0.0.1:10506/"
}

try:
    resp = requests.post(url, json=payload, headers=headers, timeout=10)
    resp.raise_for_status()
    print("Status:", resp.status_code)
    print("Response body:", resp.text)
except requests.RequestException as e:
    print("Request failed:", e)
    if getattr(e, "response", None) is not None:
        print("Response body:", e.response.text)