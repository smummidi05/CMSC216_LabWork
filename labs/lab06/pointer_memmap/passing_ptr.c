/* This code is taken from Nelson's memory map example */

#include <stdio.h>
#define MAX_LEN 5
void process(int *b, int *s) {
  b[0] = 82;
  s[1] = 95;
  s = NULL;
  /* HERE */
}

int main() {
  int a[MAX_LEN] = {10, 7, 30, 40};
  int *p = a;

  process(a, p);
  return 0;
}
