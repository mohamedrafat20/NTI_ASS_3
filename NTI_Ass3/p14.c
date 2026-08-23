
#include <stdio.h>
static int callCount = 0;
void countCalls() {
    callCount++;
    printf("Function called %d times\n", callCount);
}
void checkEndian() {
    unsigned int num = 1;
    if (*(char *)&num == 1)
        printf("Little Endian\n");
    else
        printf("Big Endian\n");
}
int main() {
    countCalls();
    countCalls();
    countCalls();
    checkEndian();
    return 0;
}
