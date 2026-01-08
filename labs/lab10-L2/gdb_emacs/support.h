#if !defined(SUPPORT_H)
#define SUPPORT_H
#define MAX_COURSES 4
#define MAX_LEN 20

typedef struct {
   char title[MAX_LEN + 1];
   int sections;
} Course;

void init_course(Course *course, const char *title, int sections);
void print_course(Course *course);

#endif
