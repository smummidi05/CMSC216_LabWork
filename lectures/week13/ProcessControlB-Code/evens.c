#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char **argv) {
   int i, limit;
   
   /* Default of a 100; otherwise using command line arg */
   limit = (argc == 2 ? atoi(argv[1]) : 100);
   for (i = 1; i <= limit; i++) {
      if (i % 2 == 0) {
         printf("%d ", i);
      }
   }
   printf("\n");

   /* sleep(30); */ /* uncomment to make the code run slowly */

   return 0;
}
