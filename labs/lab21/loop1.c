#include <stdio.h>

int var_i = 0;
int var_j = 0;

int main()
{
  for (var_i = 1; var_i <= 5; var_i++) {
    for (var_j = 1; var_j <= var_i; var_j++) {
      printf("*");
    }
    printf("\n");
  }

  return 0;
}
