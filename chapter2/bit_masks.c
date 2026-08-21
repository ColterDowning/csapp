#include <stdio.h>

void least_sig(int x) {
  int value = x & 0xFF;
  printf("input: %x masked: %x\n", x, value);
}

void complement(int x) {
  int value = x ^ ~0xFF;
  printf("input: %x masked: %x\n", x, value);
}

void all_but_least_sig(int x) {
  int value = x | 0xFF;
  printf("input: %x masked: %x\n", x, value);
}

int main() {
  int x = 0x87654321;
  least_sig(x);
  complement(x);
  all_but_least_sig(x);
  return 0;
}
