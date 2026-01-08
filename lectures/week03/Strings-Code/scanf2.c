#include <stdio.h>

#define MAX_LEN 80

/* try "123456 789" as user input */

int main() {
   char x[MAX_LEN + 1], b;
   int a;

   scanf("%3d", &a);
   scanf("%1s", x);
   scanf("%c", &b);

   printf("<%d><%s><%c>\n", a, x, b);

   return 0;
}
