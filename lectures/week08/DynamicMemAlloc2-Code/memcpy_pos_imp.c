#include <stdio.h>

void *memcpy(void *dst, void *src, size_t n) {
   char *dp = dst;
   char *sp = src;

   while (dp - (char *) dst < n) {
      *dp++ = *sp++;
   }

   return dst;
}

int main() {
   int i, j = 5;

   memcpy(&i, &j, sizeof(int));
   printf("%d\n", i);

   return 0;
}
