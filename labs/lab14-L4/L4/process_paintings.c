#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct painting {
    char *title;
    char *artist;
    int year;
    float price;
} Painting;

void print_p(Painting * p);

void print_p(Painting * p)
{
    /* HERE */

    printf("Title: [%-20s]   ", p->title);
    printf("Artist: [%-20s] ", p->artist);
    printf("Year: [%4d]   ", p->year);
    printf("Price: [%10.2f]\n", p->price);
}

int main()
{
    Painting *p = NULL;
    int count = 0, i;
    FILE *file;

    file = fopen("painting_info.dat", "r");
    if (!file) {
        perror("Failed to open file");
        return EXIT_FAILURE;
    }

    fscanf(file, "%d\n", &count);
    p = malloc(count * sizeof(Painting));

    for (i = 0; i < count; i++) {
        char line[256];
        int title_length, artist_length;
        char *comma, *artist_start;

        fgets(line, sizeof(line), file);

        comma = strchr(line, ',');
        title_length = comma - line;
        p[i].title = malloc((title_length + 1) * sizeof(char));
        strncpy(p[i].title, line, title_length);
        p[i].title[title_length] = '\0';

        artist_start = comma + 1;
        comma = strchr(artist_start, ',');
        artist_length = comma - artist_start;
        p[i].artist = malloc((artist_length + 1) * sizeof(char));
        strncpy(p[i].artist, artist_start, artist_length);
        p[i].artist[artist_length] = '\0';

        sscanf(comma + 1, "%d, %f", &p[i].year, &p[i].price);
    }

    fclose(file);

    for (i = 0; i < count; i++) {
        print_p(p + i);
        free(p[i].title);
        free(p[i].artist);
    }

    free(p);

    return 0;
}
