
#include <stdio.h>
void swapArraysReversed(int *x, int *y, int size) {
    for (int i = 0; i < size; i++) {
        int temp = x[i];
        x[i] = y[size - 1 - i];
        y[size - 1 - i] = temp;
    }
}
int main() {
    int x[] = {1, 2, 3, 4, 5};
    int y[] = {10, 20, 30, 40, 50};
    int size = 5;
    swapArraysReversed(x, y, size);
    for (int i = 0; i < size; i++) printf("x[%d]=%d ", i, x[i]);
    printf("\n");
    for (int i = 0; i < size; i++) printf("y[%d]=%d ", i, y[i]);
    printf("\n");
    return 0;
}
