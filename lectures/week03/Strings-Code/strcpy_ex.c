#include <stdio.h>
#include <string.h>

int main(void) {
  char str[] = "cherry";
  char str2[10] = "milkshake";

  strcpy(str2, str);
  printf("%s\n", str2);

  return 0;
}
