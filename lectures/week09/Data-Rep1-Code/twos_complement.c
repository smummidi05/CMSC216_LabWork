#include <stdio.h>

int main() {
   printf("Size of signed int (bytes): %ld\n", sizeof(signed int));
   printf("1 in hexadecimal: 0x%08x\n", (signed int) 1); 
   printf("-1 in hexadecimal: 0x%08x\n", (signed int) -1); 
   printf("5 in hexadecimal: 0x%08x\n", (signed int) 5); 
   printf("-5 in hexadecimal: 0x%08x\n", (signed int) -5); 

   return 0;
}
