#include <stdio.h>

int main()
{
    int x;

    printf("EOF is %d\n", EOF);

    /* try to enter:
       216 followed by Ctrl+D 

       Ctrl+D at the beginning of the line

       Observe the code behavior and understand why it happens
     */

    while (scanf("%d", &x) != EOF) { /* checks return value of scanf */
        printf("%d\n", x);
    }

    printf("Bye\n");

    return 0;
}
