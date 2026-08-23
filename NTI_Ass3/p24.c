
#include <stdio.h>
unsigned char reverseBits(unsigned char num) {
    unsigned char result = 0;
    for (int i = 0; i < 8; i++) {
        result <<= 1;
        result |= (num >> i) & 1;
    }
    return result;
}
int main() {
    unsigned char num = 0b11010010;
    unsigned char rev = reverseBits(num);
    printf("Original: ");
    for (int i = 7; i >= 0; i--) printf("%d", (num >> i) & 1);
    printf("\nReversed: ");
    for (int i = 7; i >= 0; i--) printf("%d", (rev >> i) & 1);
    printf("\n");
    return 0;
}
