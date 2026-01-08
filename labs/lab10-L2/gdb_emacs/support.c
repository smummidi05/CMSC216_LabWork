#include <stdio.h>
#include <string.h>
#include "support.h"

void init_course(Course *course, const char *title, int sections) {
   if (course != NULL && title != NULL) { 
      strcpy(course->title, title);
      course->sections = sections;
   }
} 

void print_course(Course *course) {
   printf("Title: %s\n", course->title);
   printf("Number of sections: %d\n", course->sections);
}
