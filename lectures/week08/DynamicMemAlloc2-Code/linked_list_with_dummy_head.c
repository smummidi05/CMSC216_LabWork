#include <stdio.h>
#include <stdlib.h>

typedef struct node {
  int data;
  struct node *next;
} Node;

Node *create_list();
void print_list(Node *head);
int not_any_more_wrong_insert(Node *head, int new_value);

Node *create_list() {
  Node *new_item = malloc(sizeof(Node));
  if (new_item == NULL) {
    return NULL;
  }
  new_item->data = -1; /* let's assume data nodes will have positive values */
  new_item->next = NULL;

  return new_item;
}

void print_list(Node *head) {
  if (!head) {
    printf("Empty list\n");
  } else {
    Node *current = head;

    while (current != NULL) {
      printf("%d ", current->data);

      current = current->next;
    }
    printf("\n");
  }
}

/* This function does insert the value now */
int not_any_more_wrong_insert(Node *head, int new_value) {
  Node *current = head, *prev = NULL, *new_item;

  while (current != NULL && new_value > current->data) {
    prev = current;
    current = current->next;
  }

  new_item = malloc(sizeof(*new_item));
  if (new_item == NULL) {
    return 0;
  }
  new_item->data = new_value;
  new_item->next = current;
  if (prev == NULL) {
    /* This case never happens because:
       1. the dummy node data is set to -1 and
       2. we assume all node data values are positive. */
    /* head = new_item; */
    printf("Never happens\n");
  } else {
    prev->next = new_item;
  }

  return 1;
}

int main() {
  Node *head = create_list();

  printf("After creating a new list\n");
  print_list(head);

  /* Inserting some values */
  not_any_more_wrong_insert(head, 30);
  not_any_more_wrong_insert(head, 7);
  not_any_more_wrong_insert(head, 4);
  printf("After inserting values\n");
  print_list(head);

  return 0;
}
