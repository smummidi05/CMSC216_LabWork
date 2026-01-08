#include <stdio.h>

struct mystruct {
    double d;
    int b; 
};

int main() {
    struct mystruct m1;
    printf("%ld\n", sizeof(m1));

    return 0;
}
