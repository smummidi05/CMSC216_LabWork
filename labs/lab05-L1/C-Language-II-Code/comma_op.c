#include <stdio.h>

int main() {
   int i, j = 2, k = 3, limit = 5;

   int z;
   
   z = 1, 2, (3, 4);
   /* try z = (1, 2, 3, 4); */
   /* try z = 1, 2, 3, 4; */
   printf("z: %d\n", z);

   i = (1, ++j, ++k);
   printf("i: %d\n", i);
   printf("j: %d\n", j);
   printf("k: %d\n", k);
   printf("==============\n");

   j = 2;
   k = 3;
   i = 1, ++j, ++k;
   printf("i: %d\n", i);
   printf("j: %d\n", j);
   printf("k: %d\n", k);

   printf("Pairs:\n");
   for (j = 0, k = 10; j <= limit; j++, k += 10) {
      printf("j-->%d,  k-->%d\n", j, k);
   }
   
   return 0;
}
