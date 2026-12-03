#include <stdio.h>

int main(void) {
    int num = 10;
    int k = 2;

    printf("Original num = %d (Binary: ...1010)\n\n", num);

    int set_res = num | (1 << k);
    printf("1. Set bit %d    : %d (Binary: ...1110)\n", k, set_res);

    int clr_res = num & ~(1 << k);
    printf("2. Clear bit %d  : %d (Binary: ...1010)\n", k, clr_res);

    int tog_res = num ^ (1 << k);
    printf("3. Toggle bit %d : %d (Binary: ...1110)\n", k, tog_res);

    int is_on = (num & (1 << k)) ? 1 : 0;
    printf("4. Check bit %d  : Bit %d is %s\n\n", k, k, is_on ? "ON (1)" : "OFF (0)");

    printf("Fast Shift: %d << 1 (Multiplied by 2) = %d\n", num, num << 1);
    printf("Fast Shift: %d >> 1 (Divided by 2)    = %d\n", num, num >> 1);
    return 0;
}
