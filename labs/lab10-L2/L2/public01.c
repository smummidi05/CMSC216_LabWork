#include "student.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char* argv[])
{
    if (argc < 2) {
        printf("Usage: %s student_name course1 course2 ...\n", argv[0]);
        return 1;
    }

    Student student = create_student(argv[1]);

    /*
        Fill the ??? part. See the problem description for more details in
        GradeScope. (The problem description will be visible after 1pm today.)
     */

    for (int i = 2; i < ???; i++) {
        if (!add_course(&student, ???)) {
            printf("Failed to add course: %s (maximum courses reached)\n", ???);
        }
    }

    print_student(&student);
    return 0;
}