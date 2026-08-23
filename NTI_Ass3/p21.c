
#include <stdio.h>
int maxFromFirstCall(int num) {
    static int maxVal = -2147483648;
    if (num > maxVal) maxVal = num;
    return maxVal;
}
int main() {
    printf("max(%d) = %d\n", 5, maxFromFirstCall(5));
    printf("max(%d) = %d\n", 3, maxFromFirstCall(3));
    printf("max(%d) = %d\n", 9, maxFromFirstCall(9));
    printf("max(%d) = %d\n", 2, maxFromFirstCall(2));
    printf("max(%d) = %d\n", 7, maxFromFirstCall(7));
    return 0;
}
