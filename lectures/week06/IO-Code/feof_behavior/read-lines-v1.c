#include <stdio.h>

#define MAX_LEN 80

int main(int argc, char* argv[])
{
    char line[MAX_LEN + 1];
    FILE* input;

    input = fopen(argv[1], "r");

    fgets(line, MAX_LEN + 1, input);
    while (!feof(input)) {
        printf("<%s>", line); /* you can use fputs(line, stdout) instead */
        fgets(line, MAX_LEN + 1, input);
    }
    return 0;
}
