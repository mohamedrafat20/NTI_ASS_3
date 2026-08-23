
#include <stdio.h>
void way1(int x, int y, int *sum, int *mul) {
    *sum = x + y;
    *mul = x * y;
}
void way2(int x, int y, int *sum, int *mul) {
    *sum = x + y;
    *mul = x * y;
}
struct Result { int sum; int mul; };
struct Result way3(int x, int y) {
    struct Result r;
    r.sum = x + y;
    r.mul = x * y;
    return r;
}
int main() {
    int x = 3, y = 4, s, m;
    way1(x, y, &s, &m);
    printf("Way1 (pointers): sum=%d, mul=%d\n", s, m);
    way2(x, y, &s, &m);
    printf("Way2 (pointers): sum=%d, mul=%d\n", s, m);
    struct Result r = way3(x, y);
    printf("Way3 (struct): sum=%d, mul=%d\n", r.sum, r.mul);
    return 0;
}
