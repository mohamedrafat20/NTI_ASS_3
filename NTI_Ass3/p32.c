
#include <stdio.h>
unsigned int circularShiftLeft(unsigned int num, int n) {
    return (num << n) | (num >> (32 - n));
}
unsigned int circularShiftRight(unsigned int num, int n) {
    return (num >> n) | (num << (32 - n));
}
int main() {
    unsigned int num = 0x12345678;
    printf("Original: 0x%08X\n", num);
    printf("Left shift by 4: 0x%08X\n", circularShiftLeft(num, 4));
    printf("Right shift by 4: 0x%08X\n", circularShiftRight(num, 4));
    return 0;
}
