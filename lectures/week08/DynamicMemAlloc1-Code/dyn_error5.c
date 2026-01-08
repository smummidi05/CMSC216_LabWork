#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char string[] = "Inconceivable!";
    char *p = malloc(strlen(string));  /* Should be strlen(string) + 1 */
    strcpy(p, string);  /* will write beyond allocated memory */
    
    printf("String: %s\n", p);
    
    free(p);
    
    return 0;
}

