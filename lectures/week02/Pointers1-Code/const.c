#include <stdio.h>

void process_data_const(const int *p);
void process_ptr_const(int * const p);

void process_data_const(const int *p) {
   /* *p = 100; */ /* Not possible  */
   printf("data constant value %d\n", *p);
   p = NULL; /* No problem */
}

void process_ptr_const(int * const p) {
   *p *= 2;
   printf("ptr constant %d\n", *p);
   /* p = NULL; Problem */
}

int main () {
   int i = 4;

   process_data_const(&i);
   process_ptr_const(&i);

   return 0;
}
