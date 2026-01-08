#include <stdio.h>

int my_strcmp(const char *s1, const char *s2);

int main() {
  printf("%d\n", my_strcmp("bee", "bees"));
  return 0;
}

int my_strcmp(const char *s1, const char *s2) {
  int i;

  for (i = 0; s1[i] && s2[i]; i++) {
    if (s1[i] != s2[i])
      break;
  }

  printf("%d\n", i);
  return s1[i] - s2[i];
}
