/******************************/
/* This code has an error not */
/* reported by the compiler.  */
/******************************/

#include <stdio.h>
#include <string.h>

int main() {
   char keyword[4];

   strcpy(keyword, "TODO");  /* incorrect */ 
   printf("keyword: %s\n", keyword); 

   return 0;
}
