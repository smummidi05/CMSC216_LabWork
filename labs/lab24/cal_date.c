#include <stdio.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
int main(void) {
  pid_t pid;
  pid_t pid2;
  char *argv[2];
  char cal[] = "cal";
  char date[] = "date";
  pid = fork();
  if (pid) {
    pid2 = fork();
    if (pid2) {
      wait(NULL);
      wait(NULL);
      printf("Done!\n");
    } else {
      argv[0] = date;
      argv[1] = NULL;
      execvp(argv[0], argv);
    }
  } else {
    argv[0] = cal;
    argv[1] = NULL;
    execvp(argv[0], argv);
  }
  return 0;
}
