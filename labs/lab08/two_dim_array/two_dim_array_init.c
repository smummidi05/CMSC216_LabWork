#include <stdio.h>

#define MAX_ROWS 2
#define MAX_COLS 3

static void print_array(int data[][MAX_COLS], int rows, int cols) {
  int row, col;

  for (row = 0; row < rows; row++) {
    for (col = 0; col < cols; col++) {
      printf("%d ", data[row][col]);
    }
    printf("\n");
  }
}

static void print_unitialized(void) {
  int a[MAX_ROWS][MAX_COLS]; /* note that this is not initialized */
  printf("%p (print_uninitialized)\n", (void*) a);
  print_array(a, MAX_ROWS, MAX_COLS);
}

static void two_dim_array_init1(void) {
  int a[MAX_ROWS][MAX_COLS] = {{10, 20, 30}, {40, 50, 60}};
  printf("%p (two_dim_array_init1)\n", (void*) a);
  print_array(a, MAX_ROWS, MAX_COLS);
}

static void two_dim_array_init2(void) {
  int a[MAX_ROWS][MAX_COLS] = {{0}};
  printf("%p (two_dim_array_init2)\n", (void*) a);
  print_array(a, MAX_ROWS, MAX_COLS);
}

static void two_dim_array_init3(void) {
  int a[MAX_ROWS][MAX_COLS] = {0}; 
  printf("%p (two_dim_array_init3)\n", (void*) a);
  print_array(a, MAX_ROWS, MAX_COLS);
}

static void two_dim_array_init4(void) {
  int a[MAX_ROWS][MAX_COLS] = {1}; 
  printf("%p (two_dim_array_init4)\n", (void*) a);
  print_array(a, MAX_ROWS, MAX_COLS);
}

static void two_dim_array_init5(void) {
  int a[MAX_ROWS][MAX_COLS] = {{10}, {1}};
  printf("%p (two_dim_array_init5)\n", (void*) a);
  print_array(a, MAX_ROWS, MAX_COLS);
}

static void two_dim_array_init6(void) {
  int a[MAX_ROWS][MAX_COLS] = {1, 0, 2, 0, 4}; /* not recommended */
  printf("%p (two_dim_array_init6)\n", (void*) a);
  print_array(a, MAX_ROWS, MAX_COLS);
}

static void two_dim_array_init7(void) {
  int a[MAX_ROWS][MAX_COLS] = {{1}, 9, 2}; /* not recommended */
  printf("%p (two_dim_array_init7)\n", (void*) a);
  print_array(a, MAX_ROWS, MAX_COLS);
}

int main(void) {
  two_dim_array_init1();
  print_unitialized(); /* what values are printed with this? why*/
  printf("\n");

  two_dim_array_init1();
  two_dim_array_init2();
  printf("\n");

  two_dim_array_init1();
  two_dim_array_init3();
  printf("\n");

  two_dim_array_init1();
  two_dim_array_init4();
  printf("\n");

  two_dim_array_init1();
  two_dim_array_init5();
  printf("\n");

  two_dim_array_init1();
  two_dim_array_init6();
  printf("\n");

  two_dim_array_init1();
  two_dim_array_init7();
  printf("\n");

  return 0;
}
