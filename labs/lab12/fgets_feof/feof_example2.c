#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sysexits.h>

#define MAX 80

/* execute by: a.out testdata.txt. Observe that we do not see the last line when
   testdata.txt is given as the argument. With testdata2.txt, we see the last
   line. Why?
*/

int main(int argc, char* argv[])
{
    char line[MAX + 1];
    FILE* in = fopen(argv[1], "r");

    if (argc != 2) {
        perror("Incorrect usage!\n");
        return EX_OSERR; /* code 64: see /usr/include/sysexits.h */
    }

    fgets(line, MAX + 1, in);
    while (!feof(in)) {
        fprintf(stdout, "%s", line);
        fgets(line, MAX + 1, in);
    }

    fclose(in);

    return 0;
}
