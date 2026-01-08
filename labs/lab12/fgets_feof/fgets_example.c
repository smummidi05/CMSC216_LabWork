#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sysexits.h>

#define MAX 80

/* execute by: a.out testdata.txt. Observe that we read lines correctly with
   both input file. 
*/


int main(int argc, char* argv[])
{
    char line[MAX + 1];
    FILE* in = fopen(argv[1], "r");

    if (argc != 2) {
        perror("Incorrect usage!\n");
        return EX_OSERR; /* code 64: see /usr/include/sysexits.h */
    }

    while (fgets(line, MAX + 1, in) != NULL) {
        fprintf(stdout, "%s", line);
    }

    fclose(in);

    return 0;
}
