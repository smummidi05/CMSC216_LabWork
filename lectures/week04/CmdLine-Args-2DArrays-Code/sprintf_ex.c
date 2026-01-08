#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 10
#define MAX_LIST_LENGTH 50

int main()
{
    char list[MAX_LENGTH];
    int i;

    for (i = 0; i < MAX_LENGTH; i++) {
        list[i] = i + '0';
    }
    for (i = 0; i < MAX_LENGTH; i++) {
        printf("%c", list[i]);
    }
    printf("\n");

    /* Note that we do not know what is stored in list[10] The char-array "list"
       does not hold a string in it YET
    */

    sprintf(list, "Great"); /* now it is used to hold a string */
    printf("[%s]\n", list);

    list[MAX_LENGTH - 1] = '\0';
    printf("[%s]\n", list + 6);

    for (i = 0; i < MAX_LENGTH; i++) {
        printf("%c", list[i]);
    }
    printf("\n");

    return 0;
}
