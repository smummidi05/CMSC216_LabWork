#include <stdio.h>
#include <string.h> /* For strerror */
#include <errno.h>  /* Allows access to errno */

int main() {

   errno = 0;
   
   printf("errno value 1: %d\n", errno);
   perror("first");
   printf("errno value 2: %d\n", errno);
   perror("terps");

   /* Attempting to open invalid file */ 
   fopen("bla.txt", "r");
   printf("errno value 3: %d\n", errno);
   perror("This is our message");
   printf("errno value 4: %d\n", errno);

   /* Attempting to open invalid file */ 
   fopen("bla2.txt", "r");
   printf("The message printed by strerror --> %s\n", strerror(errno));

   return 0;
}
