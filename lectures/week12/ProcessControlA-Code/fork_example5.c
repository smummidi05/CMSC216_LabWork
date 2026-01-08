#include <sysexits.h>
#include <stdlib.h>
#include <err.h>
#include <unistd.h>
#include <sys/types.h>
#include <stdio.h>

int main(void) {
   if (fork() && fork()){
     printf("Hello\n");
   }
   else{
     printf("World\n");
   }

   return 0;
}

