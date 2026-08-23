
#include <stdio.h>
void swap(int **a, int **b) {
    int *temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int x = 10, y = 20;
    int *px = &x, *py = &y;
    printf("Before swap: *px=%d, *py=%d\n", *px, *py);
    swap(&px, &py);
    printf("After swap: *px=%d, *py=%d\n", *px, *py);
    return 0;
}
