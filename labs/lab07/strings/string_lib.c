#include <stdio.h>
#include <string.h>

/* Notice how we have macros relying on other macros */

#define MAX_LEN 40
#define MIDDLE_INITIAL 2
#define FULL_NAME_LEN (2 * MAX_LEN + MIDDLE_INITIAL)

int main(void) {  /* Notice void */
   char firstname[MAX_LEN + 1], middleinitial[MAX_LEN + 1];
   char lastname[MAX_LEN + 1], fullname[FULL_NAME_LEN + 1];
   char message[MAX_LEN + 1] = "Fear the turtle";
   char message2[MAX_LEN + 1] = "Fear", copy[MAX_LEN + 1];
   char message3[MAX_LEN + 1] = " ";
   char option[MAX_LEN + 1], *result, *ptr;
   size_t n = 4;
 
   printf("Enter firstname: ");
   (void) scanf("%40s", firstname);  /* Notice 40 limit; */
                                     /* (void) to avoid splint warning */
   printf("Enter middleinitial(e.g., L.): ");
   scanf("%2s", middleinitial);    /* Notice 2 limit */
   printf("Enter lastname: ");
   scanf("%40s", lastname);     /* Notice 40 limit */
   printf("Firstname: \"%s\"\n", firstname);
   printf("Middle Initial: \"%s\"\n", middleinitial);
   printf("Lastname: \"%s\"\n", lastname);

   /* strcat #1 */
   strcpy(fullname, "");  /* What happens if we do not set to ""? */
   strcat(fullname, firstname);
   strcat(fullname, middleinitial);
   strcat(fullname, lastname);
   printf("Concatenation: \"%s\"\n", fullname);

   /* strcat #2 */
   strcat(strcat(strcpy(fullname, ""), firstname), middleinitial);
   printf("Concatenation(2): \"%s\"\n", strcat(fullname, lastname));

   /* strstr */
   printf("Enter Fear, the, turtle or another string: ");
   scanf("%s", option); 
   result = strstr(message, option);
   if (result != NULL) {
      printf("Found instance:  %s\n", result);   
   } else {
      printf("Did not found instance\n");
   }

   /* strncmp */    
   n = 4;
   if (strncmp(message, message2, n) == 0) {
      printf("Equals\n");
   } else {
      printf("Different\n");
   }

   /* strncpy */
   n = 8;
   strncpy(copy, message, n);
   copy[n] = '\0';  /* Notice strncpy does not add '\0' */

   /* Notice use of %ld to print size_t */
   printf("After copying %ld characters \"%s\"\n", n, copy); 

   ptr = strstr(message, message3);
   printf("[%s]\n", ptr);

   return 0;
}
