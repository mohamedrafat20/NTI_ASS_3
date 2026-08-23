
#include <stdio.h>
int multiply(int a, int b) {
    return a * b;
}
int main() {
    int x = 6, y = 7;
    printf("%d * %d = %d\n", x, y, multiply(x, y));
    return 0;
}
