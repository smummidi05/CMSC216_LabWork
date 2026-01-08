#include <stdio.h>
#include <stdlib.h> 

/* 
 * Try: (a.out < predefined_data.txt > results.txt) >& errors_warnings.txt 
 * 
 */

#define MAX_LEN 80

int main() {
   int max, i;

   printf("Enter positive value to generate table: ");
   fscanf(stdin, "%d", &max); /* equivalent to scanf */

   if (max < 1) {
      fprintf(stderr, "Invalid value provided, using default\n");
      max = 5;
   }
   for (i = 1; i <= max; i++) {
      fprintf(stdout, "%d %d\n", i, i * i); /* equivalent to printf */
   }

   return EXIT_SUCCESS;
}
