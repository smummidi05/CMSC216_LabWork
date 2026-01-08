#include <stdio.h>
#include "preprocessor.h"
#include "parser.h"
#include "generator.h"

int main() {
   printf("Compiler starting...\n");

   pre_process();
   
   tokenize();
   parse();
   analyze();

   code_generator();

   printf("Compilation is done...\n");

   return 0;
}
