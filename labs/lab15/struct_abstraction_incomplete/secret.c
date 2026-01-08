#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "secret-implementation.h"
#include "secret.h"

void init(struct secret **secret, const char *name, int age) {
   /* complete this */
}

void add(struct secret *secret, int val) {
   /* complete this */
}

struct secret *increase(struct secret *secret) {
  /* complete this */
}

void print_secret(struct secret *secret) {
   printf("Name: %s, ", secret->name);
   printf("Age: %d\n", secret->age);
}

void destroy_secret(struct secret *secret) {
   /* complete this */
}
