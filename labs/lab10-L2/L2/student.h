#ifndef STUDENT_H
#define STUDENT_H

#define MAXLEN 80
#define MAXCOURSES 10
#define COURSENAME_LEN 30
#define SUCCESS 0
#define FAILURE -1

typedef struct {
    char name[MAXLEN + 1];
    int num_courses;
    char courses[MAXCOURSES][COURSENAME_LEN + 1];
} Student;

Student create_student(const char* name);
int add_course(Student* student, const char* course_name);
int change_course(Student* student, int course_idx, const char* new_course_name);
int longest_course_name_length(const Student* student);
void print_student(const Student* student);

#endif