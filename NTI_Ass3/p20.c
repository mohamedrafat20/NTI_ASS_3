
#include <stdio.h>
void countBits(unsigned int num, int *zeros, int *ones) {
    *zeros = 0;
    *ones = 0;
    for (int i = 0; i < 32; i++) {
        if (num & (1U << i)) (*ones)++;
        else (*zeros)++;
    }
}
int main() {
    unsigned int num = 0b11010010;
    int zeros, ones;
    countBits(num, &zeros, &ones);
    printf("Number: %u\n", num);
    printf("Ones: %d, Zeros: %d\n", ones, zeros);
    return 0;
}
