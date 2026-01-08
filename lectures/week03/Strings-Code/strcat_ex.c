#include <stdio.h>
#include <string.h>

int main(void) {
  char str2[] = "shake";
  char str1[10] = "milk";

  strcat(str1, str2);
  printf("%s\n", str1);

  return 0;
}
