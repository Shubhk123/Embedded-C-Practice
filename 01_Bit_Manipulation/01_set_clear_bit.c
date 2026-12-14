
#include <stdio.h>

unsigned char modifyBit(unsigned char reg, int pos, int mode)
{
    if (pos < 0 || pos > 7 || mode < 0 || mode > 1)
    {
        return reg;
    }

    if (mode == 1)
    {
        // Set the selected bit
        reg = reg | (1U << pos);
    }
    else
    {
        // Clear the selected bit
        reg = reg & ~(1U << pos);
    }

    return reg;
}

int main()
{
    unsigned char reg;
    int pos, mode;

    printf("Enter register value, bit position and mode: ");
    scanf("%hhu %d %d", &reg, &pos, &mode);

    printf("Result: %u\n", modifyBit(reg, pos, mode));

    return 0;
}
