#include <stdio.h>

int main(void) {
    char ch;
    
    printf("fear the turtle!\n");
    
    /* Step 2: Add a scanf to receive a character and print the character */
    printf("Enter a character: ");
    scanf("%c", &ch);
    printf("You entered: %c\n", ch);

    return 0;
}
