#include <stdio.h>

void process(int x) {
   printf("Value is %d\n", x);
}


void deciding(void (**param)(int), int choice) {
   if (choice == 1) {
      *param = process;
   } else {
      *param = NULL;
   }
}

int main() {
   void (*p1)(int);

   deciding(&p1, 0);
   if (p1) {
      p1(10);
   } else {
      printf("NULL value found\n");
   }

   return 0;
}
