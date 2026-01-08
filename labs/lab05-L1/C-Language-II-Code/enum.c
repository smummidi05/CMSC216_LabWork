#include <stdio.h>
int main()
{
    enum Suit {
        SPADES,
        HEARTS,
        DIAMONDS = 42,
        CLUBS
    };
    enum Suit suit1, suit2;

    suit1 = SPADES;
    suit2 = CLUBS;

    if (suit1 < suit2)
        printf("Spades are first.\n");
    else
        printf("Clubs are first.\n");
    printf("Spades = %d, Clubs = %d\n",
        suit1, suit2);
    return 0;
}
