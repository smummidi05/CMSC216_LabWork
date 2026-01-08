#include <stdio.h>

#define MAX 1024

int main() {
  char buf[MAX + 1];
  int a, b;
  /* FILE* f = fopen("data.txt", "r"); */

  while (fgets(buf, MAX + 1, stdin) != NULL) {
    if (sscanf(buf, "%d %d", &a, &b) == 2) {
      printf("%d %d\n", a, b);
      break;
    }
    else{
      printf("Entered: [%s]\n", buf);
    }
  }

  /* fclose(f); */
  return 0;
}
