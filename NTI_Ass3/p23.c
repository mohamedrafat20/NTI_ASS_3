
#include <stdio.h>
int sumOfDigits(int n) {
    int sum = 0;
    n = n < 0 ? -n : n;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
int main() {
    printf("sumOfDigits(1234) = %d\n", sumOfDigits(1234));
    printf("sumOfDigits(9999) = %d\n", sumOfDigits(9999));
    return 0;
}
