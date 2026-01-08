#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct whale {
   char *name;
   int *weight;
} Whale;

static Whale **init_array_of_ptrs_to_whales();
static Whale *create_whale_v1(const char *name, int weight);
static void create_whale_v2(Whale **ptr_to_whale_ptr,
                            const char *name, int weight);
static void destroy_whale(void *whale_in);
static void print_whale(Whale *whale);

int main() {
   Whale *whale;
   Whale **two_whales;

   create_whale_v2(&whale, "Unknown", 8000);  
   print_whale(whale);
   destroy_whale(whale);

   printf("Array of pointers\n");
   two_whales = init_array_of_ptrs_to_whales();

   print_whale(two_whales[0]);
   print_whale(two_whales[1]);

   /* Freeing memory */
   destroy_whale(two_whales[0]);
   destroy_whale(two_whales[1]);
   free(two_whales);

   /* Exercise: Define a function that returns all */
   /* the dynamic-allocated memory associated with */
   /* two_whales and sets two_whales to NULL.      */
   /* Draw a memory diagram to help you visualize  */
   /* what you need to do.                         */

   return 0;
}

static Whale **init_array_of_ptrs_to_whales() {
   int size = 2;

   /* What would happen if we use Whale instead of Whale *? */
   Whale **array = malloc(sizeof(Whale *) * size);
   
   array[0] = create_whale_v1("Humphrey", 4000);
   array[1] = create_whale_v1("Willy", 1000);
   
   return array;
}

static Whale *create_whale_v1(const char *name, int weight) {
   Whale *whale = malloc(sizeof(Whale));

   whale->name = malloc(strlen(name) + 1);
   strcpy(whale->name, name);

   whale->weight = malloc(sizeof(int));
   *(whale->weight) = weight;

   return whale;
}

static void create_whale_v2(Whale **ptr_to_whale_ptr,
                            const char *name, int weight) {
   *ptr_to_whale_ptr = create_whale_v1(name, weight);
}

static void destroy_whale(void *whale_in) {
   Whale *whale = whale_in;

   free(whale->name);
   free(whale->weight);
   free(whale);
}

static void print_whale(Whale *whale) {
   printf("Whale's name: %s\n", whale->name);
   printf("Whale's weight: %d\n", *whale->weight);
}
