/*
 * Try to provide the following input values:
 * 4, 5, 100, 10000.
 */

#include <stdio.h>
#include <stdlib.h>

#define INITIAL_LENGTH 5

void print_array(const int *a, int length);

int main() {
  int *original_array = NULL, *bigger = NULL, idx;
  int new_length, seed = 10;

  /* Allocating space for array */
  if (!(original_array = calloc(INITIAL_LENGTH, sizeof(int)))) {
    exit(EXIT_FAILURE);
  }

  /* Initializing array with random values and printing it */
  srand(seed);
  for (idx = 0; idx < INITIAL_LENGTH; idx++) {
    /* rand() return value range: [0, RAND_MAX] */
    original_array[idx] = rand() % 10;
  }
  print_array(original_array, INITIAL_LENGTH);

  /* Increasing length based on provided value */
  printf("Enter new length (current value is %d): ", INITIAL_LENGTH);
  scanf("%d", &new_length);
  bigger = realloc(original_array, new_length * sizeof(int));
  if (bigger == NULL) {
    exit(EXIT_FAILURE);
  }

  /* Printing new array */
  print_array(bigger, new_length);

  /* Did we move? */
  if (bigger == original_array) {
    printf("New pointer SAME as original one\n");
  } else {
    printf("New pointer DIFFERENT than original one\n");
  }


  /* Releasing memory */
  free(bigger);

  return EXIT_SUCCESS;
}

void print_array(const int *a, int length) {
  int idx;

  printf("Array Values: ");
  for (idx = 0; idx < length; idx++) {
    printf("%d ", a[idx]);
  }
  printf("\n");
}
