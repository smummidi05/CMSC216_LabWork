#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sysexits.h>

#define MAX 80

/* execute by: a.out testdata.txt note that we see the last line twice when we
   run with testdata2.txt. But we only see the last line once when it's executed
   with testdata.txt. Why?
*/
int main(int argc, char* argv[])
{
    char line[MAX + 1];
    FILE* in = fopen(argv[1], "r");

    if (argc != 2) {
        perror("Incorrect usage!\n");
        return EX_OSERR; /* code 64: see /usr/include/sysexits.h */
    }

    while (!feof(in)) {
        fgets(line, MAX + 1, in);
        fprintf(stdout, "%s", line); 
    }

    fclose(in);

    return 0;
}
