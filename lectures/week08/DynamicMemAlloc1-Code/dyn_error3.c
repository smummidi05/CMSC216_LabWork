#include <stdio.h>
#include <stdlib.h>

#define COUNT 5

int main()
{
    int* p1 = calloc(COUNT, sizeof(int));

    printf("%p\n", (void*)p1);
    free(p1 + (COUNT - 1));

    return 0;
}
