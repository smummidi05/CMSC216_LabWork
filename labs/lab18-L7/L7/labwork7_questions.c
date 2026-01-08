#include <stdint.h>
#include <stdio.h>

uint32_t rotate_left(uint32_t k)
{
    


    return 0;
}

uint8_t reverse_bits(uint8_t k)
{
    


    return 0;
}

int main(void)
{
    uint32_t x = 0x12345678;

    x = rotate_left(x);
    printf("%x\n", x);

    printf("%x\n", reverse_bits(0x8A));
    printf("%x\n", reverse_bits(0xF0));
    printf("%x\n", reverse_bits(0x0F));
    printf("%x\n", reverse_bits(0xAF));
    printf("%x\n", reverse_bits(0xFA));

    return 0;
}
