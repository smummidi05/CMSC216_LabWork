#include <sys/wait.h>
#include <stdio.h>
#include <sysexits.h>
#include <err.h>
#include <unistd.h>
#include <sys/types.h>

extern char **environ;

int main(void) {
    pid_t pid;

    if ((pid = fork()) < 0) {
       err(EX_OSERR, "fork error");
    }
    if (pid != 0) { /* parent code */
       wait(NULL);
       printf("Parent pid = %d; my child had pid = %d\n", getpid(), pid);
    } else { /* child code */
       printf("PID %d replacing myself\n", getpid());
       execle("/bin/ls", "ls", "-l", NULL, environ);
       err(EX_OSERR, "exec error");  /* why no if statement? */
    }

    return 0;
}

