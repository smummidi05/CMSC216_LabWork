#include <stdio.h>
#include <string.h>

#define MAX 80

static void process(const char *str1, const char *str2);

static void process(const char *str1, const char *str2) { 
   int comparison = strcmp(str1, str2); /* What will happen if either is NULL? */
   size_t length_str1 = strlen(str1);   /* What will happen if str1 is NULL? */
   size_t length_str2 = strlen(str2);   /* What will happen if str2 is NUL? */

   if (comparison == 0) {
      printf("\"%s\" is equal to \"%s\"\n", str1, str2);
   } else if (comparison < 0) {
      printf("\"%s\" precedes \"%s\"\n", str1, str2);
   } else {
      printf("\"%s\" follows \"%s\"\n", str1, str2);
   }
   printf("length: %s(%ld), %s(%ld)\n", str1, length_str1, str2, length_str2);
}

int main(void) {
   /* Why + 1 and not just MAX or set MAX to 81? */
   char str1[MAX + 1] = "Snow";
   char str2[MAX + 1] = "Summer\0Fall"; /* Notice null character; will it stop initialization? */
   const char *favorite_movie = "Star Wars";
   const char *sci_fi_movie = "Star Wars";
   char val1[4] = {'B', 'o', 'b', '0'};  /* Is it a string? */
   char val2[4] = {'B', 'o', 'b', 0};  /* Is it a string? */
   char val3[4] = {'B', 'o', 'b', '\0'};  /* Is it a string? */
   char val4[4] = {'A', 66, 'C', '\0'};  /* Can we use 66? */
   char bad_grade = 'F';

   printf("str1 -> %s\n", str1);
   printf("str2 -> %s\n", str2);
   printf("str2[7] -> %c\n", str2[7]);
   printf("favorite_movie %s, memory address %p\n", favorite_movie, (void *)favorite_movie); 
   printf("sci_fi_movie %s, memory address %p\n", sci_fi_movie, (void *)sci_fi_movie); 
   if (favorite_movie != sci_fi_movie) {
      printf("Different pointers\n");
   } else {
      printf("Same pointers\n");
   }
   printf("val4 %s\n", val4);
   printf("Printing null character START%cEND\n", '\0');

   process("Rose", "Mary");
   process("Albert", "Charlie");
   process("Michael", "Michael");
   process("", "");
   process(" ", "");

   /* NEVER EVER DO THIS; THIS IS AN ERROR */
   /* printf("Never do this (printing character with %s) %s\n", &bad_grade); */

   return 0;
}
