#include <stdio.h>

int main()
{
    int i;
    char c;

    /*  At the first prompt, enter: 10x and then an enter key. Does it stop
        after the second prompt? If not, why?

        Make sure you fully understand the behavior of the code.
    */

    printf("Enter an integer: ");
    scanf("%d", &i);
    printf("The integer value is %d\n", i);

    printf("Enter a character: ");
    scanf("%c", &c);
    printf("The character value is %c\n", c);

    return 0;
}
