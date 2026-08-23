
#include <stdio.h>
unsigned int clearBit(unsigned int num, int bit) {
    return num & ~(1U << bit);
}
unsigned int setBit(unsigned int num, int bit) {
    return num | (1U << bit);
}
int main() {
    unsigned int num = 0xFF;
    printf("Original: 0x%08X\n", num);
    num = clearBit(num, 3);
    printf("After clear bit 3: 0x%08X\n", num);
    num = setBit(num, 5);
    printf("After set bit 5: 0x%08X\n", num);
    return 0;
}
