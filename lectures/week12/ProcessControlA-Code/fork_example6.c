#include <stdio.h>
#include <unistd.h>

int main(void) {
  if (fork() || (fork() && fork())) {
    printf("Hi!\n");
  }
  printf("Hello\n");
  return 0;
}
