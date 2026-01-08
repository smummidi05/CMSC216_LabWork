#include <stdio.h>

struct mystruct {
    char a; 
    int b; 
    short c; 
};

int main() {
    struct mystruct m1;
    printf("%ld\n", sizeof(m1));

    return 0;
}
