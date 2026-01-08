#if !defined(SECRET_IMPLEMENTATION_H)
#define SECRET_IMPLEMENTATION_H  

#define MAX_LEN 80

struct secret {
   char name[MAX_LEN + 1];
   int age;
};

#endif
