#include <stdio.h>
#include <string.h>

#define MAX_LEN 80
#define ROSTER_MAX_LEN 10

typedef struct student {
    int id;
    char name[MAX_LEN + 1];
} Student;

void print_roster(Student* roster, int length)
{
    int i;

    for (i = 0; i < length; i++) {
        printf("%d - %s\n", roster[i].id, roster[i].name);
    }
}

int main()
{
    Student roster[ROSTER_MAX_LEN] = {
        { 1, "Alice Smith" }, { 2, "Bob Johnson" }, { 3, "Charlie Brown" },
        { 4, "David Lee" }, { 5, "Emily Thompson" }, { 6, "Frank Garcia" },
        { 7, "Grace Davis" }, { 8, "Henry Wilson" }, { 9, "Isabella Jones" },
        { 10, "Jackie Wilson" }
    };

    Student roster_copy[ROSTER_MAX_LEN];
    char name[MAX_LEN + 1];

    print_roster(roster, ROSTER_MAX_LEN);
    memcpy(roster_copy, roster, ROSTER_MAX_LEN * sizeof(Student));
    print_roster(roster, ROSTER_MAX_LEN);

    /* memset */
    memset(name, 'a', MAX_LEN / 2);
    name[MAX_LEN / 2] = '\0';
    printf("%s\n", name);

    /* Example 1 set all elements of roster_copy have 0 as the id and empty
       string as name using a single statement. (no loop)

    /* TA will go over this example */
       
    /* Example 2: copy 3 roster[3] through roster[6] to roster_copy[0] through
       roster_copy[3] using a single statement. (no loop)

    /* TA will go over this example */



    /* Lab Work Question: Rotate elements (Students) in the roster array by 1
       element to the right. **Loop is not allowed.** The last element should be
       moved to the first position after the rotation. */

    /* YOUR CODE HERE */

    print_roster(roster, ROSTER_MAX_LEN);

    return 0;
}
