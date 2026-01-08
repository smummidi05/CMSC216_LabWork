#include <stdio.h>

int main(void) {
    int i;

    i = (!3) == (4 < 2);
    printf("i = %d\n", i);

    i = (!2) || (5 && i);
    printf("i = %d\n", i);
    
    return 0;
}
