#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LEN 8

typedef struct elephant {
    /* what if this is not an array but char * ?*/
    char nickname[MAX_LEN + 1];
    int age;
    float weight;
} Elephant;

void print_elephant(Elephant* elephant_ptr);
void print_array(int* array, int length);

void print_elephant(Elephant* elephant_ptr)
{
    /* HERE - draw memory map when the execution reaches here */

    printf("%s, ", elephant_ptr->nickname);
    printf("%d, ", elephant_ptr->age);
    printf("%f\n", elephant_ptr->weight);
}

void print_array(int* array, int length)
{
    int i;

    for (i = 0; i < length; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

int main()
{
    Elephant* elephant_ptr = NULL;
    int *int_array, i;
    size_t length;

    /* Why segfault does not take place? */
    printf("Size is %ld\n", sizeof(*elephant_ptr));

    elephant_ptr = malloc(sizeof(Elephant));
    if (!elephant_ptr) {
        exit(EXIT_FAILURE);
    }

    /*
     * Can we call print_elephant(elephant_ptr) at this point?
     * What if instead of malloc we used calloc?  Can we call
     * print_elephant(elephant_ptr)?
     *
     */

    strcpy(elephant_ptr->nickname, "E");
    elephant_ptr->age = 5;
    elephant_ptr->weight = 400;

    print_elephant(elephant_ptr);

    /* Can we do this? */
    length = sizeof(Elephant) / sizeof(int);
    printf("Length: %ld\n", length);
    int_array = (int*)elephant_ptr;
    for (i = 0; i < length; i++) {
        int_array[i] = i * 10;
    }
    print_array(int_array, length);

    /*
     * Should we do free(int_array), free(elephant_ptr), or both?
     *
     */
    free(int_array);

    return 0;
}
