/*
 * To compile use: gcc math_library_example.c -lm 
 *
 */

#include <stdio.h>
#include <math.h>

int main() {
   double value;

   printf("Enter a number: ");
   scanf("%lf", &value);     /* Notice the use of %lf */

   printf("sqrt %f: \n", sqrt(value));
   printf("power of 2: %f\n", pow(value, 2));
   printf("sin: %f\n", sin(value));
   printf("ceiling: %f\n", ceil(value));
   printf("floor: %f\n", floor(value));
   printf("log: %f\n", log(value));
   printf("pi: %f\n", acos(-1.0));

   return 0;
}
