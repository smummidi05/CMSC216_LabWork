#include <stdio.h>

int main() {
   int * p; 

   *p = 216;  /* What is p pointing to?  THIS IS WRONG */
 
   printf("The value is %d\n", *p);

   return 0;
}
