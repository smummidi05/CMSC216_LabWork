#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINE_LEN 80
/*
 * IMPORTANT: As usual, You are required to submit handwritten version to
 * GradeScope, whether on paper or a tablet. You will lose many points for
 * submitting typed code. There is no need to replicate entire code. Just give
 * your answers to the 3 questions.
 */

/*
 * Q1: define a type named 'Op', which is a pointer to a function that takes a
 *       generic pointer as its only parameter and does not return anything.
 */
typedef ______________;

/*
 * Q2: Write a function named transform_text that performs char-by-char
 * transformation
 *  - First parameter is a string
 *  - Second parameter type is Op
 *
 * This function performs the operation specified by the Op function pointer on
 * each character of the string. For example, as shown in the main function,
 * a pointer to the to_upper function can be passed to transform_text. 
 */

/* Give your function implementation of transform_text here */










void to_upper(void* ch)
{
    *(char*)ch = toupper(*(char*)ch);
}

void to_lower(void* ch)
{
    *(char*)ch = tolower(*(char*)ch);
}

/*
 * Q3: Write a function that make a string to a Caesar cipher. A Caesar cipher
 * shifts each letter by 3 positions in the alphabet Note that your
 * implementation should not change the case of the letters.
 */

/* Give your function implementation of caesar_cipher here */













/* This is the driver code for testing your functions */
int main(void)
{
    char* s = malloc(MAX_LINE_LEN);
    if (s == NULL)
        return EXIT_FAILURE;

    printf("Enter a single word: ");
    scanf("%s", s);

    transform_text(s, to_upper);
    printf("Upper case: %s\n", s);

    transform_text(s, to_lower);
    printf("Lower case: %s\n", s);

    transform_text(s, caesar_cipher);
    printf("Caesar cipher: %s\n", s);

    free(s);
}
