
#include <stdio.h>
unsigned char addUChar(unsigned char a, unsigned char b) {
    return a + b;
}
int main() {
    unsigned char a = 200, b = 100;
    unsigned char result = addUChar(a, b);
    printf("%u + %u = %u\n", a, b, result);
    printf("Problem: overflow - 200+100=300 but unsigned char max is 255\n");
    printf("Solution: use unsigned int to hold result, then check before assigning back\n");
    unsigned int safe = (unsigned int)a + b;
    printf("Safe result: %u\n", safe);
    return 0;
}
