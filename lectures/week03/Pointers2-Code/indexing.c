#include <stdio.h>

/* Indexing is a pointer operation */

int main() {
   int a[3] = {10, 20, 30};
   int x = 5;
   int *p = a;

   printf("Value #1 is %d\n", a[0]);
   printf("Value #2 is %d\n", *(a + 1));
   printf("Value #3 is %d\n", p[0]);
   printf("Value #4 is %d\n", p[1]);

   p = &x;
   printf("Value #5 is %d\n", p[0]); /* How about p[1]? */

   return 0;
}
