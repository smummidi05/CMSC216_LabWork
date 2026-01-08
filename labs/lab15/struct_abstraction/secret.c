#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "secret-implementation.h"
#include "secret.h"

void init(struct secret **secret, const char *name, int age) {
   *secret = malloc(sizeof(struct secret));
   if (*secret == NULL) {
      exit(EXIT_FAILURE);
   }

   strcpy((*secret)->name, name); 
   (*secret)->age = age;
}

void add(struct secret *secret, int val) {
   secret->age += val;
}

struct secret *increase(struct secret *secret) {
   secret->age++;

   return secret;
}

void print_secret(struct secret *secret) {
   printf("Name: %s, ", secret->name);
   printf("Age: %d\n", secret->age);
}

void destroy_secret(struct secret *secret) {
   free(secret);
}
