#include <stdio.h>

int main(void)
{
    char ch;
    int num1, num2;

    printf("fear the turtle!\n");

    printf("Enter an integer: ");
    scanf("%d", &num1);

    printf("Enter a character: ");
    scanf(" %c", &ch);
    /* note that the leading space is crucial. */
    /* what if you add 2 spaces? any differences? */
    /* what if you add \t or \n instead of space? any differences? */
    printf("Integer: %d, Character: %c\n", num1, ch);

    printf("Enter an integer: ");
    scanf("%d", &num2);
    printf("First integer: %d, Second integer: %d, Character: %c\n", num1, num2, ch);

    return 0;
}
