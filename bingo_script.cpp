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

    printf("Sol: %x\n", i);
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

// |       | 第 1 列 | 第 2 列 | 第 3 列 | 第 4 列 | 第 5 列 |
// |-------|--------|--------|--------|--------|--------|
// | 第 1 行 | 此格为 1，且总勾数为素数 | 总勾数 >= 12 | 第2列勾数 <= 第3列勾数，且第2列与第3列勾数奇偶性相同 | 第1行勾数 < 第4列勾数 | 存在一行被填满 |
// | 第 2 行 | 此格为 1 | total <= 13 XOR 至少两行为奇数 | 存在 1 行完全为空 | yelan 微信 id 第一个字符的 ascii 码是奇数 | 存在某个2*2的区域全为 1 |
// | 第 3 行 | 中心格为 1，且对角线上的 1 数为合数 | 左上 3×3 区域至少 5 个为 1 | 上下相邻均为1的格对不少于四对 | 上下相邻均为1的格对不多于六对 | 答案不是对角线 |
// | 第 4 行 | 此格相邻三格的勾数为偶数 | 令 a = 第4行和，b = 第2列和，要求 (a*a + b) % 5 <= 3 且 a <= b。 | 全体勾的重心不偏右 | 此行不是正确答案 | 如果没有"请先将本格打勾"的逻辑起点,此题不可解 |
// | 第 5 行 | 第四列的勾数与第二列的勾数之和为合数 | yelan 微信 id 第一个字符的 ascii 码是偶数 XOR 此列是正确答案 | 此列是勾数唯一最少的列 | 存在某一行连续三个格子打勾且某一列连续三个格子打勾 | 不存在某一对角线有三个格子打勾 |

// ## 注:

// 1. 本题答案唯一

// 2. 某个格子打勾等价于该格子为 1 等价于该格子陈述为真

// 3. 答案中有且仅有一个行/列/对角线全为 1