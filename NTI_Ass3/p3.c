
#include <stdio.h>
void swapArrays(int *a, int *b, int size) {
    for (int i = 0; i < size; i++) {
        int temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }
}
int main() {
    int a[] = {1, 2, 3, 4, 5};
    int b[] = {10, 20, 30, 40, 50};
    int size = 5;
    swapArrays(a, b, size);
    for (int i = 0; i < size; i++) printf("a[%d]=%d ", i, a[i]);
    printf("\n");
    for (int i = 0; i < size; i++) printf("b[%d]=%d ", i, b[i]);
    printf("\n");
    return 0;
}
