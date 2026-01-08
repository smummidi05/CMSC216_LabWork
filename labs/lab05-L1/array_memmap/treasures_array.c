#include <stdio.h>

/* Function to swap elements at a given index between two arrays */
void swap_treasures(int *map1_func, int *map2_func, int index) {
    int tmp;

    /* Revision: NULL check here. */

    tmp = map1_func[index];
    map1_func[index] = map2_func[index];
    map2_func[index] = tmp;


    /* HERE */


    /* What happens if we set map1_func or map2_func to NULL? */
    /* Try setting map1_func to NULL inside the function */
}

int main(void) {
    int treasure1[] = {100, 200, 300};
    int treasure2[] = {5, 10, 15};
    int size = sizeof(treasure1) / sizeof(treasure1[0]);
    int i;

    /* Display treasures before swap */
    printf("Before swap:\n");
    for (i = 0; i < size; i++) {
        printf("treasure1[%d] = %d, treasure2[%d] = %d\n", i, treasure1[i], i, treasure2[i]);
    }

    /* Swap the second element (index 1) between the two arrays */
    swap_treasures(treasure1, treasure2, 1);

    /* Display treasures after swap */
    printf("\nAfter swap:\n");
    for (i = 0; i < size; i++) {
        printf("treasure1[%d] = %d, treasure2[%d] = %d\n", i, treasure1[i], i, treasure2[i]);
    }

    return 0;
}
