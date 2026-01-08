#include <stdio.h>
#include <stdlib.h>
#include "phonebook.h"

int main() {
    PhoneBookEntry pbe1 = create_pbe("Jerome");
    add_phonenum(&pbe1, "240-999-1234");
    add_phonenum(&pbe1, "301-999-1234");
    print_pbe(&pbe1);
    
    return 0;
}
