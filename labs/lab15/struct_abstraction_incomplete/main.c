#include <stdio.h>
#include "secret.h"

int main() {
   struct secret *secret;

   init(&secret, "Bob", 45);
   add(secret, 10);
   increase(secret);
   print_secret(secret);
   destroy_secret(secret);

   return 0;
}
