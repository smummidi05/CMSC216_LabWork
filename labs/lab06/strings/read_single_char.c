#include <stdio.h>

#define MAX_LEN 80

int main(void) {
  char value[MAX_LEN + 1];
  int letter; /* Why integer? */

  printf("Enter a letter: ");
  scanf("%1s", value); /* what happens if multiple chars are entered? */
  printf("Value entered: \"%s\"\n", value);

  getchar(); /* getchar() reads a single character; why we need it? */
  printf("Enter a letter: ");

  letter = getchar();
  printf("Letter entered: ");
  putchar(letter); /* putchar() prints a single character */
  printf("\n");

  /* try ungetc to put characters back */
  ungetc('C', stdin); /* try 'C' instead of letter */

  letter = getchar();
  printf("Letter re-read: ");
  putchar(letter); /* putchar() prints a single character */
  printf("\n");

  return 0;
}
