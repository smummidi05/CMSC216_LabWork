#include <stdio.h>

int var1 = -1;
char var2 = 'A';

int main()
{
  scanf("%d", &var1);

  if (var1 < 3 && var2 == 'A') {
    printf("Stay strong\n");
  } else {
    printf("Stay positive\n");
  }

  return 0;
}
