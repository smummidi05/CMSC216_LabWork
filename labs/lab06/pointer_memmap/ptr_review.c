#include <stdio.h>

/* Prototypes */
static void process(int val, float *x);
static void process_array(int data[], int length);

static void process(int val, float *x) { /* Both passed by value */
   printf("in process %d %.2f\n", val, *x);
   val = -77; /* Will not affect argument (provided in main) */

   *x += 5000;
   x = NULL;  /* Will not affect argument (provided in main) */
}

static void process_array(int data[], int length) { 
   int i;

   for (i = 0; i < length; i++) {
      printf("Data[%d]: %d\n", i, data[i]);
   }

   /* HERE */
}

int main(void) {   /* Notice use of void in main */
   float *p, *m;   /* Have garbage value */
   float pressure; /* Has garbage value */
   int area = 10;
   int a[3] = {777, 888};  /* Missing value? */

   p = &pressure;  /* & Returns address */
   m = p;          /* Both m and p point to the same entity */
   printf("Value1 %.2f\n", *m); /* Are we ever getting a segmentation fault? */ 
   pressure = 2000;   

   printf("First process call\n");
   process(area, p);
   printf("Second process call\n");
   process(3333, m);

   printf("Arrays\n");
   process_array(a, 3);
   printf("Single Element\n");
   process_array(&area, 1); /* Why is this possible? */

   return 0;
}
