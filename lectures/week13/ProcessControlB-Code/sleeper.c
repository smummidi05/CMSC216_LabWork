#include <stdio.h>
#include <unistd.h>
int main(void) {
   printf("PID = %d\n", getpid());
   execlp("sleep", "cmsc216program", "60", NULL);

   return 1;
}
