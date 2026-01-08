#define MAXLEN 80
#define MAXPHONES 5
#define PNUMLEN 12

typedef struct {
    char name[MAXLEN + 1];
    int num_phones;
    char pnumbers[MAXPHONES][PNUMLEN + 1];
} PhoneBookEntry;

PhoneBookEntry create_pbe();
int add_phonenum(PhoneBookEntry*, const char[]);
int change_phonenum(PhoneBookEntry*, int, const char[]);
void print_pbe(PhoneBookEntry* );
