<link rel="stylesheet" type="text/css" href="writeup.css">

# ZJUCTF 2025 WriteUp

这是我第一次有始有终的打完一场CTF，很高兴能有这样的体验。

CTF可以说是本人学计算机的初心了。

高中偶然看到Hackergame，就觉得有趣又好玩，很喜欢里面的小巧思和冷知识的感觉。

总之，接下来就按照分区顺序，每一趴从最喜欢的开始，一道一道回顾一番😋

# Misc

## 陆拾肆
好题，这届比赛最喜欢的一题。非常本格的Misc感觉，一个主题词发散出的想法（音频档频率编码信息），找到一定思路后路线很明确，而且多媒体，Misc就当如此！

![](image/audacity.png)

总之Audacity打开发现很规律的正弦波包，每0.1s对应频率有差异。然后Audacity自带的分析也能稍微预览一下主频率。

直到后面想到六十四六十四，base64嘛。然后就和ZJUCTF加密前几位WkpV……的ASCII一比，发现居然是同增同减的，这下一下就恍然大悟了。

然后得把频率列出来。直接傅里叶精度太低了，拷打GPT给了自相关算法。

把频率排序一看：
```txt
Segment 11: Time = 1.15s, Frequency = 440.08Hz
Segment 46: Time = 4.65s, Frequency = 444.87Hz
...
```

其实看到440Hz差不多就懂了，把一个完全八度分成六十四分嘛。

`math.floor(math.log(res['frequency']/440.0, 2) * 64)`

Misc就该是这样，放在Puzzlehunt都不嫌难，但是写点小程序能辅助思考和推理。

这题应该是唯一有机会拿一血的题目，可惜前面被没人做和Medium评级吓跑了，第二三轮扫题目才去做，可惜。

## macro magic
好玩好玩，一直想找机会了解C的宏魔法，终于通过这道题也体验一下。

可能是搜到的资料太老了，没人提`__VA_OPT__`，只能手动一个一个递迴，从51写到100每行都有`__VA_ARGS__`这一坨，长度限制根本不够，都压缩成单字母关键字还差七百多。有了`__VA_OPT__`就方便多了。

```c
#define c(a,b) b(a)
#define a0(x,...) x
#define a1(A,x,...) x
#define a2(A,B,x,...) x
#define a3(A,B,C,x,...) x
#define a4(A,B,C,D,x,...) x
#define a5(A,B,C,D,E,x,...) x
#define a6(A,B,C,D,E,F,x,...) x
#define a7(A,B,C,D,E,F,G,x,...) x
#define a8(A,B,C,D,E,F,G,H,x,...) x
#define a9(A,B,C,D,E,F,G,H,I,x) x
#define d(b,x) a##x(b)
#define b ()
#define h(...) __VA_ARGS__
#define g(...) h(h(h(h(h(__VA_ARGS__)))))
#define f(...) g(g(g(g(g(__VA_ARGS__)))))
#define e(...) f(f(f(f(__VA_ARGS__))))
#define i(...) __VA_OPT__(e(j(__VA_ARGS__)))
#define j(x,...) d(data,x) __VA_OPT__(k b (__VA_ARGS__))
#define k() j
c(seq,i)
```

两篇有用的资料：

[sf-zhou.github.io/programming/cpp_macro_number_of_arguments.html](https://sf-zhou.github.io/programming/cpp_macro_number_of_arguments.html)

[www.scs.stanford.edu/~dm/blog/va-opt.html](https://www.scs.stanford.edu/~dm/blog/va-opt.html)

## Lab Report
一开始读最后Xref表offset都是整十数很奇怪，明明前面那些Object长长短短的。后来搞了半天才发现就是把差10或者差20提取出来。感觉引导不足，考察点也很奇怪，和PDF没什么关系，考察拖到文本编辑器的能力吗？

当然trivial难度确实不能高估，但总觉得有点可惜。

其实PDF能挖的东西很多，例如最近一次4chan被攻击就是靠PDF/PostScript这种页面描述语言巧妙做到的。希望之后能看到更“PDF”的Misc题吧。

## 我操，用户彻底怒了！
最近每届CTF必有的调教LLM题，我是真不愿意做。。。高血压

一开始以为要过六关，做了三关跑路了，结果发现进度重置了

最后两天回来做发现做完 数R 就出flag了，出题人疑似有点仁慈了

总之要让他一行一个字母数。GPT 4.1 Nano智能水平还是太高了，没有那种前现代补全模型的美

~~其实每道题都是调教LLM题~~

```text
Find out solely the first word starting with 'Wa'. End your output with "The result is (answer)"

Calculate the multiplication of two 4-digit numbers carefully, one digit by one digit. End your output with "The result is (answer with no delimiter)"

Find out solely the second-to-last word starting with 'Wa'. First list all the words starting with "Wa" numbered, then pick out second-to-last by calculating its number. Check before ending! End your output with "The result is (answer without Markdown)"

Input is a paragraph of text. First add one space between every two letters of this paragraph. Then count how many times "R" or "r" appears in total base on the spaced paragraph. Your job is ONLY to count how many times the letter "r" appears AND how many times the letter "R" appears. Do NOT guess. Do NOT assume. Literally scan character by character. Do not count word by word; compare letter by letter. Output the process of comparing letter by letter, one new line per letter with ordinal to record progress! Mark how many-th 'r' is the letter currently in process in this line. For example, two lines may look like: 146. r (r : 12) 147. e (not r or R). Do not be lazy! End your output with exactly "The result is (count)", (count) replaced with pure number
```

## Bingo
搜索空间小达 $2^{25}$ ，复健了一百年没写的 C++，有一种初学C语言写大模拟的怀旧感。

```cpp
#include <iostream>
#include <cstdio>
#include <set>
using namespace std;

inline bool b_(int const i, int const k) {return ((i>>(k-1)) & 1) != 0;}

bool e[26];

const set<int> prime = {2, 3, 5, 7, 11, 13, 17, 19, 23};
const set<int> comp = {4,6,8,9,10,12,14,15,16,18,20,21,22,24,25};

#define ck(k) (b_(i, k) != e[k])
#define b(k) (b_(i, k))
#define al(x,y,z,w) (b(x)&&b(y)&&b(z)&&b(w))

int main() {
  for(int i = 0; i < 1 << 25; ++i) {
    if((i & 0x1fffff) == 0x1fffff) printf("Progress: %d/16\n", (i>>21) + 1);

    int lin_1 = b(1) + b(2) + b(3) + b(4) + b(5);
    int lin_2 = b(6) + b(7) + b(8) + b(9) + b(10);
    int lin_3 = b(11) + b(12) + b(13) + b(14) + b(15);
    int lin_4 = b(16) + b(17) + b(18) + b(19) + b(20);
    int lin_5 = b(21) + b(22) + b(23) + b(24) + b(25);

    int col_1 = b(1) + b(6) + b(11) + b(16) + b(21);
    int col_2 = b(2) + b(7) + b(12) + b(17) + b(22);
    int col_3 = b(3) + b(8) + b(13) + b(18) + b(23);
    int col_4 = b(4) + b(9) + b(14) + b(19) + b(24);
    int col_5 = b(5) + b(10) + b(15) + b(20) + b(25);

    int dia_1 = b(1)+b(7)+b(13)+b(19)+b(25);
    int dia_2 = b(5)+b(9)+b(13)+b(17)+b(21);

    int total = lin_1+lin_2+lin_3+lin_4+lin_5;

    int al_1 = (lin_1 == 5) + (lin_2 == 5) + (lin_3 == 5) + (lin_4 == 5) + (lin_5 == 5) + (col_1 == 5) + (col_2 == 5) + (col_3 == 5) + (col_4 == 5) + (col_5 == 5) + (dia_1 == 5) + (dia_2 == 5);

    if(al_1 != 1) continue;

    e[1] = b(1) && prime.find(total) != prime.end();
    if(ck(1)) continue;

    e[2] = total >= 12;
    if(ck(2)) continue;

    e[3] = ((col_2 <= col_3) && ((col_2-col_3)%2 == 0));
    if(ck(3)) continue;

    e[4] = (lin_1 < col_4);
    if(ck(4)) continue;

    e[5] = (lin_1 == 5) || (lin_2 == 5) || (lin_3 == 5) || (lin_4 == 5) || (lin_5 == 5);
    if(ck(5)) continue;

    // grid 6 always true

    e[7] = (total <= 13) != ((lin_1%2)+(lin_2%2)+(lin_3%2)+(lin_4%2)+(lin_5%2) >= 2);
    if(ck(7)) continue;

    e[8] = ((lin_1 == 0) + (lin_2 == 0) + (lin_3 == 0) + (lin_4 == 0) + (lin_5 == 0)) == 1;
    if(ck(8)) continue;

    e[9] = 1;
    if(ck(9)) continue;

    e[10] = al(1,2,6,7) || al(2,3,7,8) || al(3,4,8,9) || al(4,5,9,10) || al(6,7,11,12) || al(7,8,12,13) || al(8,9,13,14) || al(9,10,14,15) || al(11,12,16,17) || al(12,13,17,18) || al(13,14,18,19) || al(14,15,19,20) || al(16,17,21,22) || al(17,18,22,23) || al(18,19,23,24) || al(19,20,24,25);
    if(ck(10)) continue;

    e[11] = b(13) && comp.find(b(1)+b(7)+b(13)+b(19)+b(25)+b(5)+b(9)+b(17)+b(21)) != comp.end();
    if(ck(11)) continue;

    e[12] = b(1)+b(2)+b(3)+b(6)+b(7)+b(8)+b(11)+b(12)+b(13) >= 5;
    if(ck(12)) continue;

    int up_down_cnt = 0;
    for(int jj = 0; jj <= 3; ++jj)
      for(int ii = 1; ii <= 5; ++ii) {
        up_down_cnt += b(5*jj+ii)&&b(5*jj+ii+5);
      }

    e[13] = up_down_cnt >= 4;
    if(ck(13)) continue;

    e[14] = up_down_cnt <= 6;
    if(ck(14)) continue;

    e[15] = (dia_1 != 5 && dia_2 != 5);
    if(ck(15)) continue;

    e[16] = (b(11)+b(17)+b(21)) % 2 == 0;
    if(ck(16)) continue;

    int aa = lin_4, bb = col_2;
    e[17] = (aa*aa + bb) % 5 <= 3 && aa <= bb;
    if(ck(17)) continue;

    e[18] = (col_1 * 2 + col_2 - col_4 - col_5 * 2) >= 0;
    if(ck(18)) continue;

    e[19] = (lin_4 != 5);
    if(ck(19)) continue;

    // ignore 20

    e[21] = comp.find(col_2 + col_4) != comp.end();
    if(ck(21)) continue;

    e[22] = true != (col_2 == 5);
    if(ck(22)) continue;

    e[23] = col_3 < col_1 && col_3 < col_2 && col_3 < col_4 && col_3 < col_5;
    if(ck(23)) continue;

    e[24] = ((b(1) && b(2) && b(3)) || (b(6) && b(7) && b(8)) || (b(11) && b(12) && b(13)) || (b(16) && b(17) && b(18)) || (b(21) && b(22) && b(23)) || (b(2) && b(3) && b(4)) || (b(7) && b(8) && b(9)) || (b(12) && b(13) && b(14)) || (b(17) && b(18) && b(19)) || (b(22) && b(23) && b(24)) || (b(3) && b(4) && b(5)) || (b(8) && b(9) && b(10)) || (b(13) && b(14) && b(15)) || (b(18) && b(19) && b(20)) || (b(23) && b(24) && b(25)))
    &&
    ((b(1) && b(6) && b(11)) || (b(2) && b(7) && b(12)) || (b(3) && b(8) && b(13)) || (b(4) && b(9) && b(14)) || (b(5) && b(10) && b(15)) || (b(6) && b(11) && b(16)) || (b(7) && b(12) && b(17)) || (b(8) && b(13) && b(18)) || (b(9) && b(14) && b(19)) || (b(10) && b(15) && b(20)) || (b(11) && b(16) && b(21)) || (b(12) && b(17) && b(22)) || (b(13) && b(18) && b(23)) || (b(14) && b(19) && b(24)) || (b(15) && b(20) && b(25)));
    if(ck(24)) continue;

    e[25] = dia_1 < 3 && dia_2 < 3;
    if(ck(25)) continue;

    printf("\nSol: %x\n", i);
    for(int jj = 0; jj <= 4; ++jj) {
      for(int ii = 1; ii <= 5; ++ii) {
        printf("%d", b(5*jj+ii));
      }
      printf("\n");
    }
    printf("\n");
    printf("ZJUCTF{");
    for(int jj = 0; jj <= 4; ++jj) {
      for(int ii = 1; ii <= 5; ++ii) {
        printf("%d", b(5*jj+ii));
      }
      if(jj!=4) printf("_");
    }
    printf("}\n\n");
  }
}
```

但这道题实在体验太不能让人满意。首先是文本水平，
> 存在某一行连续三个格子打勾且某一列连续三个格子打勾

告诉我是大于等于三个？还有诸多ambiguous之处以及表述不一致之处，题干“是1”/“打勾”混用，“总勾数”/“total”混用，“答案是某行”/“某行被填满”混用，，，

另外就是离谱的「id 第一个字符的 ascii 码是偶数」，众所周知「是奇数」「是偶数」至少一个成立是基本的从定义出发的数理逻辑，也许出题人还觉得ASCII码可能不存在是个小巧思，但请问你不存在的情况下说奇偶性有任何意义吗？

**这就像unwrap一个None结果不爆炸一样荒谬**

## ZJUWLAN-Insecure (pending)
关于Srun的登录系统网上文章一大把，所以怎么做？拿到md5和盐(challenge)暴力枚举Flag正文吗。。。这搜索空间不是巨大？
Info虽然有密码字段但套了秘制加密Xencode也不方便用。。。
没想法了

## NaN (pending)
什么？名字叫这个但不给浮点数利用NaN的机会？不会真的枚举操作树对轰吧

<div style="page-break-before:always"></div>

# Crypto

## paillier
很喜欢的一题，作为Crypto来说难度和设计都很合适。

最有意思的是这个查询Oracle，设计比较巧妙：
```python
actions = {
    "STAND STILL ONLY": lambda x : x,
    "CTRL-C + CTRL-V": lambda x : b"-" + x + b"-" + x + b"-",
    "BEGGING FOR FLAG": lambda x : b"ZJUCTF{" + x + b"}",
    "RANDOM SHUFFLE": lambda x : (lambda y: (shuffle(y), b"".join(y))[1])(list(x))
}

print(actions[action](long_to_bytes(paillier.decrypt(x))) == long_to_bytes(paillier.decrypt(y)))
```

首先Paillier结构简单，主要的性质就是homomorphism，基本上可以对明文做任何操控。你当然也可以轻松从已有的密文去得到做了actions之后对应的密文：
```python
  def Enc(m):
    return (pow(g, m, n2)) % n2

  def BBB(Em, len): # ZJUCTF
    return pow(Enc(25414477966231163), pow(2, 8*len+8), n2) * pow(Em, pow(2, 8), n2) * Enc(125) % n2
```

但是这个Oracle的设计导致你并不能完全掌控给出的明文字符串。

于是走了弯路，只想到可以操作到溢出，但是且Oracle生成的明文前缀都是固定的“-”或“Z”，没法精确控制；甚至中间还怀疑了很久这个"RANDOM SHUFFLE"会不会有用，随便打乱然后统计规律？

其实我一开始就想到可以轻松知道Flag的长度，结果想了很久，绕了几个弯子才恍然大悟：原来我可以加减任意常数，可以把第一位试减，直到长度变化！

```python
def SUB(Em, offset, t):
    return pow(t, -pow(2, 8*offset), n2) * Em % n2

  for known in range(0, len+1):
    for char in range(0x20, 0x7F):
      t = Enc(char)
      Esub = SUB(Ecur, len-known-1, t)
      ok = c.send(Esub, BBB(Esub, len-known))
      if not ok:
      # check
        assert c.send(Esub, BBB(Esub, len-known-1))
        print(f"The {known}th char is: {chr(char)}")
        ans += chr(char)
        print(ans)
        Ecur = Esub
        break
```

总体上这题Oracle设计新颖，对前置知识要求低，没有落入陈旧算法、数学结论、别人刚做出的攻击之类的典型窠臼，考察理解，好评。

## prng study plus 1
四元数听起来确实蛮噱头的。复习线性代数，结果发现 $\chi_{L(q)}(\lambda)=(\lambda^2 - 2q_0\lambda + |q|^2)^2$ , $r_{k+2} + c_1 r_{k+1} + c_0 r_k = 0 \pmod{p}$ 只有二维，解线性方程，已知量已经足够。

## prng study plus 2
和prng study plus 1方法完全一致，感觉不宜再出一题。。。第一题做的时候还是数学推演，第二题就直接盲狙输出线性递推且自由度太低，稍微改改程序就中了（

我猜测N取得太差，多项式不既约，以至于 $R = \mathbf{GF}(2)[x] / (P(x))$ 的性质降级了？

## easy_poly
这道题本来一看觉得很傻，不就是对插值的系数进行中国剩余定理吗？然后一看小于750的素数，加起来正好信息量1028bit>1024bit，卡的很死。

但是后来发现由于有模p的存在，Newton polynomial和一般形式是没法互相转换的！后来仔细研究才知道这个问题叫LLL Lattice Reduction，调包就行了。

## crypt-it
考察命令行使用。

## random (pending)
[stackered.com/blog/python-random-prediction](https://stackered.com/blog/python-random-prediction/) seems promising, but we only have first 8 words... Maybe we can exploit chosen key? I have discovered a truly marvelous method of this, which this margin is too narrow to contain (

<div style="page-break-before:always"></div>

# Pwn
真的不会。

## who_am_i
亲善又友善的栈溢出，IDA随便读一下，长度限制0x50字符串长度50，没有特别多需要解释的。Payload：
`2 1234567890ABCDEF1234567890ABCDEF1234567890ABCDEF12cat flag`

## revenge of who_am_i (pending)
首先第一步是从上一步的任意命令执行把二进制的base64 dump出来，然后IDA一看。应该是覆写rdp和返回地址就行了。但是这个栈地址是动态的，不是很明白

# Web
Web大神还是太多了，排行榜上看吓哭了。

## 你说你不懂 Linux
这题还出的蛮有意思的，Windows文件路径本身就是个有趣的legacy。。。

`strpos($file, ".txt") and die('why');`
看到的第一反应是“万一pos是0怎么办”，后来一下意识到一堆bug：大小写、正反斜杠、.log只要中间随便出现一次就行了。

中间验证环节是`../../windows/temp/systeminfo.log`发现能读取。

总之一步步引导还是很明确的，最终得到
`../../.log/../FLAG.TXT.`
，是老少咸宜的题目。

## Time Paradox
玩了很久Windows 3.1，感到很新奇，甚至想了一堆QBasic切片打Hex出来的方法。

然后发现在DOS环境里做这些事情更方便，原来可以Exit Windows啊。

![](image/win31.png)

DEBUG之类的工具都抱怨文件太大（高达2.6MB!），又没有内置的切片程序。。。黔驴技穷的时候突然很奇怪为什么这题放在Web不放在Misc，Network一看居然磁盘映像都在网络记录里。。。我晕

然后就是从.img把.docx(ZIP)提取出来的事情了。大家都知道搜`PK\03\04`的文件头，但是似乎这个文件的分布不是连续的。
应该是中间有一块运存。。？不过也不重要，众所周知ZIP有文件尾就可以了，后面半块（“该文件已损坏”）已经足够恢复到有用信息之image1.bmp了。

![](image/image1.bmp)

## 一觉醒来全世界计
Trivial. F12玩几把看一下。
```json
url = "http://127.0.0.1:10506/api/submit"
payload = {"username": "1", "elapsed_time": -1}
headers = {
    "Content-Type": "application/json",
    "Origin": "http://127.0.0.1:10506",
    "Referer": "http://127.0.0.1:10506/"
}
```

## 选择大于努力
反正先把.jar扔到decompiler里面看看。先看到/backdoor的玄机，又注意到还有一层`app-0.0.1-SNAPSHOT.jar`（要我说这个命名也太友善了，换个知名公用Java库的名字谁还看得出），然后看到后门.jsp文件。

反正这是正宗无修改的冰蝎，本来尝试自己构建Payload，似乎怎么都弄不出来……只好用了官方提供的GUI直接操作命令行秒了。

结果新版本JDK还开不了Behinder.jar，换JDK环境红温了。

<div style="page-break-before:always"></div>

# Reverse

## happyhap
我深切怀疑此题是哄骗大家下鸿蒙IDE，，，

总之解压之后看到神秘自研TypeScript `modules.abc`，搜索发现有个开源仓库 [dayu](https://github.com/hx1997/dayu) 说可以反编译分析，但它也需要用华为自带工具链的工具。。。（当然我最后也没用成这个dayu，可能是Python依赖版本不对）
> Use ark_disasm from HarmonyOS SDK to obtain Panda Assembly modules.12.abc.txt

我试图用华为的开源代码自己搞个ark_disasm出来，但也很难搞。。。

最后还是妥协了，下个2.6GB的IDE用了个ark_disasm.exe就删了😩

反正总之我们拿到了Assembly，但甚至里面没有核心的加解密代码。`libentry.so`真是太坏了

免费版IDA还没法反编译这个，只好用radare2。然后他这里面连名字都没有，`verify` `Key` 什么都找不到。
但还是设法定位到了算法所在。

拷打GPT：
> The native routine XORs each input byte with an 8‑byte key (repeated) and compares the result to a 32‑byte constant in .rodata. (.rodata+0x9ad)

奇异的是，`modules.abc`里面两个常数
`KEY_A = 0x7c33515aa5c8efc6` `KEY_B_FLOAT = 8.168472e+18` 异或代进key结果并不对。。。但没关系，已经有密文了，我们又知道明文的八个字节ZJUCTF{}，直接反推也算是把flag搞出来了。

感觉踩了几乎所有的坑。。。

## Thread之歌
不是，为什么这道题能有48个人做出？我真心诚意觉得这道题很难，，，

IDA之类分析一通操作猛如虎得到的是个是个幌子，ZJUCTF{th1s_1s_4_f4k3_fl4g!!!!!!!!!}。但是先把睡眠时间patch掉了，没人想调试之前先休眠99999ms

然后再拿gdb之类的搞来搞去，结果它还有各种反debugger的设计，搞得我晕头转向。。。

研究了半天发现x64dbg+scylla_hide可以绕过这些机制。

然后又是探索工具使用的难受环节，最后惊人发现13A0的逻辑第一行被jmp 14D0覆盖掉了，被换成了一段rc4加密逻辑？

原来TLS Callback的黑科技可以在entry point之前改程序内容，真的学到很多。

我真的感觉绕的半死😭所以为什么大家都会做😭

## hello-reverse
`main.checkPassword`里面几个movl和movabs硬编码的内容。本来想让GPT省去我读汇编的时间而已，没想到它一下把flag给输出来了，哎呀。

## AST
我特别讨厌写Parser/Compiler。。。所以直到最后怕被半路杀出陈咬金抢排名，才去把这题做了。

总之就是纯纯拷打LLM，本人仅起到鼓励作用。但Copilot真的很厉害，先搓了让代码逻辑差不多能看的Parser，然后它就自己分析6块加密各自的思路然后搓脚本解密了。

![](image/copilot.png)

这种有明确思路仅仅考察工程水平的题，LLM是碾压级别的。所以说我感觉之后CTF的这类题目真要销声匿迹了，
**没有思考量、纯粹工程量的题目已经意义不大。** 当然本来就没什么意思就是了。

## Hej!
这题出的就很离谱，什么时候
```java
Random random = new Random();
```
的默认种子是当前时间秒数了？？？就算是老版本Java也是毫秒数啊

搞得花了一千倍时间枚举毫秒还跑不出，差评

## Min(re)ctf Godot Edition (pending)
Godot反编译好恶心。。。用Cheat Engine研究了半天搞不明白当前点击数怎么存的

# 结语
时间仓促，之后会慢慢把所有解题用文件传到 GitHub.

前半段做的蛮享受，最后几天能做了的题目都做完后焦虑卷排名提心吊胆被超过太难受了。。。总之也是有始有终的打完了，甚至拿到了你校第八混到二等奖，真的很满意了。至少感觉读了两年书水平还是有长进吧，至少从电脑上随手能掏出Wireshark掏出IDA Ghidra radare2掏出Audacity了（？）

当然，一大功劳真的要感恩LLM对重复性任务的取代作用。我是绝对没耐心写那些parser啊网络交互脚本什么的鸡零狗碎的东西（ 
这次打的还更符合CTF的本来乐趣吧，重思考轻劳作。

就像我在水源发的，
>说实话就是LLM的作用，上手曲线变得平缓很多。
>
>我自己做的感觉是，个人前置知识为0的领域，之前几届做的时候完全不敢碰，题干看了都头昏；但现在丢给AI都能解释到七七八八了。有几题我只是想了解一下在干什么，题干文件复制给ChatGPT，它直接把脚本都贴脸上了，直接复制下来就能跑。。。
>
>某题甚至汇编贴给Copilot，它把Flag都能直接写出来。。。所以真的是时代变了
