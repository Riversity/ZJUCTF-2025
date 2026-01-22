#include "stdio.h"

char k(int i) {
  char c = i<26?'A'+i:'a'+i-26;
  return c;
}

int main() {
  // for(int i = 50; i >= 0; --i) {
  //   printf("#define iter_%d(x, ...) func_call(data, x) iter_%d(__VA_ARGS__)\n", i, i+1);
  // }
  printf("#define f(");
  for(int i = 0; i <= 48; ++i) {
    printf("%c,", k(i));
  }
  printf("...)");
  for(int i = 0; i <= 48; ++i) {
  printf(" z(%c)", k(i));
  }
}