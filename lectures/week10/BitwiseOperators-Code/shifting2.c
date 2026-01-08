#include <stdio.h>

int main() {
   int c = 0xffffffff;  /* -1, signed */
   unsigned int d = 0xffffffff; /* unsigned */

   printf("**signed int***\n");
   printf("Shifting 0x%08x\n", c);
   printf("c << 2: 0x%08x\n", c << 2);
   printf("c >> 3: 0x%08x\n", c >> 3);

   printf("**unsigned int***\n");
   printf("Shifting 0x%08x\n", d);
   printf("d << 2: 0x%08x\n", d << 2);
   printf("d >> 3: 0x%08x\n", d >> 3);

   return 0;
}
