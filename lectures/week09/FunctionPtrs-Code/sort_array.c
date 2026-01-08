#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

#define MAX 30

int compare_ints_func(const void *x, const void *y) {
   return *(int *)x - *(int *)y;
}

int main() {
   int count, data[MAX], i;

   /* Reading array values */
   printf("Enter number of integer values to sort: ");
   scanf("%d", &count);
   assert(count <= MAX);  /* Notice use of assert */
   for (i = 0; i < count; i++) {
      printf("Enter value: ");
      scanf("%d", &data[i]);
   }

   /* Sorting using qsort */ 
   qsort(data, count, sizeof(int), compare_ints_func);

   /* Printing */
   printf("Sorted values: ");
   for (i = 0; i < count; i++) {
      printf("%d ", data[i]);
   }
   printf("\n");

   return 0;
}
