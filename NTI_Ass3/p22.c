
#include <stdio.h>
int maxZerosBetweenOnes(unsigned int num) {
    int maxZeros = 0, count = 0, foundOne = 0;
    for (int i = 0; i < 32; i++) {
        if (num & (1U << i)) {
            foundOne = 1;
            if (count > maxZeros) maxZeros = count;
            count = 0;
        } else if (foundOne) {
            count++;
        }
    }
    return maxZeros;
}
int main() {
    unsigned int num = 0b1001000010001;
    printf("Max zeros between ones: %d\n", maxZerosBetweenOnes(num));
    return 0;
}
