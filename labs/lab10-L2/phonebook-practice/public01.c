#include <stdio.h>
#include <stdlib.h>
#include "phonebook.h"

int main() {
    PhoneBookEntry pbe1 = create_pbe("Jerome");
    print_pbe(&pbe1);

    return 0;
}
