#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sysexits.h>

#define MAX 80

/* This example demonstrates file processing with fgets and sscanf.
   Make sure to fully understand it so you can write similar code fluently.
   Execute by: a.out testdata.txt */
int main(int argc, char* argv[])
{
    char line[MAX + 1];
    char title[MAX + 1];
    char author[MAX + 1];
    int year;
    int pages;
    int total_pages = 0;
    FILE* in = fopen(argv[1], "r");

    if (argc != 2) {
        perror("Incorrect usage!\n");
        return EX_OSERR; /* code 64: see /usr/include/sysexits.h */
    }

    while (fgets(line, MAX + 1, in) != NULL) {
        sscanf(line, "%s %s %d %d", title, author, &year, &pages);
        printf("%s %s %d %d\n", title, author, year, pages);
        total_pages += pages;
    }

    fclose(in);

    printf("Total pages: %d\n", total_pages);

    return 0;
}
