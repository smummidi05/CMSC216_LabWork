#include <stdio.h>
#include <stdlib.h>

#define COUNT 5

int main() {
   int *p1 = calloc(COUNT, sizeof(int));
   int no_init;

   printf("%p\n", (void *)p1);

   p1 = malloc(25);

   printf("%p\n", (void *)p1);

   free(p1);

   printf("Value: %d\n", *p1);

   return 0;
}
