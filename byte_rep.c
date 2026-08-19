#include <stdio.h>

typedef unsigned char *byte_pointer;

void show_bytes(byte_pointer start, size_t len) {
  size_t i;
  for (i=0; i < len; i++)
       printf(" %.2x", start[i]);
  printf("\n");
}

void show_int(int x) {
  show_bytes((byte_pointer) &x, sizeof(int));
}

void show_float(float x) {
  show_bytes((byte_pointer) &x, sizeof(float));
}

void show_pointer(void *x) {
  show_bytes((byte_pointer) &x, sizeof(void *));
}

void test_show_byte(int x) {
  int ival = x;
  float fval = (float) x;
  int *pval = &ival;
  show_int(ival);
  show_float(fval);
  show_pointer(pval);
}

int main() {
  int test = 8;
  test_show_byte(test);

  size_t s = 8;
  show_bytes((byte_pointer) &s, sizeof(size_t));

  int a = 0x12345678;
  byte_pointer ap = (byte_pointer) &a;
  show_bytes(ap, 1); // 78 on little endian machines, 12 on big endian
  show_bytes(ap, 2); // 78 56 on little endian machines, 12 34 on big endian
  show_bytes(ap, 3); // 78 56 34 on little endian machines, 12 34 56 on big endian


  return 0;
}
