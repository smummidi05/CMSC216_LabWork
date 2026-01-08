#include "student.h"
#include <stdio.h>
#include <string.h>

/* You will submit code for one of the functions. See the desciption in the
   problem description file. (The problem description will be visible in
   GradeScope after 1pm today.)
 */

Student create_student(const char* name)
{
    Student student;

    return student;
}

int add_course(Student* student, const char* course_name)
{
    return SUCCESS;
}

int change_course(Student* student, int course_idx, const char* new_course_name)
{

    return SUCCESS;
}

int longest_course_name_length(const Student* student)
{

    return -1;
}

void print_student(const Student* student)
{
    int i;
    printf("Student Name: %s\n", student->name);
    printf("Enrolled in %d course(s):\n", student->num_courses);
    for (i = 0; i < student->num_courses; i++) {
        printf("Course %d: %s\n", i + 1, student->courses[i]);
    }
}