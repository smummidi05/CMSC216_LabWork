/*
  Illustrates the file descriptors associated
  with standard input (0), standard output (1).
  Remember standard error is (2).  To run the 
  example, enter a string with a length of at
  least 5 characters.
 */
#include <stdio.h>
#include <string.h>
#include <unistd.h>

#define LENGTH 5
#define BYE_MESSAGE_LENGTH 4

int main(void) {
  char buffer[LENGTH];
  unsigned int x = 0x41424344; /* 41 is the ascii code for 'A' in hex */

  /* 0 works but use STDIN_FILENO instead of 0 */
  read(0, buffer, LENGTH);

  /* 1 works but Use STDOUT_FILENO instead of 1 */
  write(1, buffer, LENGTH);

  write(STDOUT_FILENO, "Bye\n", BYE_MESSAGE_LENGTH);

  write(STDOUT_FILENO, &x, sizeof(unsigned int));
  write(STDOUT_FILENO, "\n", 1);

  write(STDOUT_FILENO, "Finished\n", strlen("Finished\n"));

  return 0;
}
