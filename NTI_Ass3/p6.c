
#include <stdio.h>
unsigned char toggleBit(unsigned char var, int bit) {
    return var ^ (1 << bit);
}
int main() {
    unsigned char var = 0b11010010;
    printf("Original: 0x%02X\n", var);
    var = toggleBit(var, 3);
    printf("After toggle bit 3: 0x%02X\n", var);
    return 0;
}
