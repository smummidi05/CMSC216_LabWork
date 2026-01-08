#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LEN 80
#define ROSTER_MAX_LEN 3
#define MAX_NAMES 3

typedef struct student {
  int id;
  char name[MAX_LEN + 1];
} Student;

void print_roster(Student* roster, int length);
int compare_names(const void* p1, const void* p2);
int compare_ids(const void* p1, const void* p2);

void print_roster(Student* roster, int length)
{
  int i;

  for (i = 0; i < length; i++) {
    printf("%d - %s\n", roster[i].id, roster[i].name);
  }
}

int compare_names(const void* p1, const void* p2)
{
  const Student *student1 = p1, *student2 = p2;

  return strcmp(student1->name, student2->name);
}

int compare_ids(const void* p1, const void* p2)
{
  return ((Student*)p1)->id - ((Student*)p2)->id;
}

int main()
{
  char choice[MAX_LEN + 1];
  Student roster[ROSTER_MAX_LEN] = { { 10, "Kelly" },
				     { 7, "Zack" },
				     { 20, "John" } };
  int (*compare)(const void*, const void*);

  printf("Original:\n");
  print_roster(roster, ROSTER_MAX_LEN);

  printf("Enter name or id: ");
  scanf("%s", choice);
  if (!strcmp(choice, "name")) {
    compare = compare_names;
  } else {
    compare = compare_ids;
  }
  printf("\nSorted by %s:\n", choice);
  qsort(roster, ROSTER_MAX_LEN, sizeof(Student), compare);
  print_roster(roster, ROSTER_MAX_LEN);

  return 0;
}
