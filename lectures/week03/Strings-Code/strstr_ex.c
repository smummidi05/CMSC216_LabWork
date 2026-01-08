#include <stdio.h>
#include <string.h>

int main(void) {
  char needle[] = "bar";
  char haystack[16] = "foo bar baz";
  char *ptr;

  ptr = strstr(haystack, needle);
  printf("%s\n", ptr);

  return 0;
}
