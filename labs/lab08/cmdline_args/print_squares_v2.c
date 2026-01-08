#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv) { /* notice definition of argv */
  int idx;

  if (argc != 2) {
    printf("Usage: %s <number>\n", argv[0]);
  } else {
    int max = atoi(*(argv + 1));

    for (idx = 1; idx <= max; idx++) { /* why using atoi? */
      printf("%d-->%d\n", idx, idx * idx);
    }

    /* what is the value of argv[0]?
       what is the type of the data pointed by argv[0]?
       what does argv[0] + 2 mean? */
    printf("<%c>\n", *(argv[0] + 2));
    printf("<%c>\n", argv[0][2]);
    printf("<%c>\n", *(argv[1]));
    printf("<%c>\n", argv[1][0]);
  }

  return 0;
}
