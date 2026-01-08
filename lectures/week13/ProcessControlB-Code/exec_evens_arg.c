#include <sys/wait.h>
#include <stdio.h>
#include <sysexits.h>
#include <err.h>
#include <unistd.h>
#include <sys/types.h>

int main(void) {
   pid_t pid;

   if ((pid = fork()) < 0) {
      err(EX_OSERR, "fork error");
   }
   if (pid != 0) { /* parent code */
      wait(NULL);  /* assuming child finished succesfully */
   } else { /* child code */
      printf("PID %d (child) will now execute execlp\n", getpid());

      /* I want to become the evens program with 20 as parameter */
      execlp("./evens", "evens with args", "20", NULL); 

      printf("Would this be ever printed?\n");
      err(EX_OSERR, "exec error");  /* why no if statement? */
   }

   return 0;
}
