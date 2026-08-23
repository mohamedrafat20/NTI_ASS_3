
#include <stdio.h>
unsigned char swapNibbles(unsigned char num) {
    return ((num & 0x0F) << 4) | ((num & 0xF0) >> 4);
}
int main() {
    unsigned char num = 0xAB;
    unsigned char result = swapNibbles(num);
    printf("Original: 0x%02X\n", num);
    printf("After swap nibbles: 0x%02X\n", result);
    return 0;
}
