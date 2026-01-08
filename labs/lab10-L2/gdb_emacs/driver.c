#include <stdio.h>
#include "support.h"

int main() {
   Course all_courses[MAX_COURSES];

   init_course(&all_courses[0], "cmsc216", 4); 
   init_course(&all_courses[1], "cmsc351", 3); 

   print_course(&all_courses[0]);  
   print_course(&all_courses[1]);  

   return 0;
}
