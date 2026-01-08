#include <stdio.h>

#define MAX_LEN 80

int main(int argc, char* argv[])
{
    char line[MAX_LEN + 1];
    FILE* input;

    input = fopen(argv[1], "r");

    while (fgets(line, MAX_LEN + 1, input)) {
        printf("<%s>", line);
        printf("%d", feof(input));
    }
    return 0;
}
