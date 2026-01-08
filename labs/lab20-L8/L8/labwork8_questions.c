#include <stdio.h>

char instr[20];
int sum;

int main()
{
    scanf("%s", instr);
    sum = instr[0] + instr[2];
    printf("%d\n", sum);
    return 0;
}
