#include <stdio.h>

char str[30]; /* global variable */

int main() {
  printf("Hello, world!\n");
  scanf("%s", str);
  printf("%s", str);
  return 0;
}
