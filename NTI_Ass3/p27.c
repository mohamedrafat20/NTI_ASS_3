
#include <stdio.h>
int compareArrays(int *a, int *b, int size) {
    for (int i = 0; i < size; i++) {
        if (a[i] != b[i]) return 0;
    }
    return 1;
}
int main() {
    int a[] = {1, 2, 3, 4, 5};
    int b[] = {1, 2, 3, 4, 5};
    int c[] = {1, 2, 3, 4, 6};
    printf("a==b: %s\n", compareArrays(a, b, 5) ? "Yes" : "No");
    printf("a==c: %s\n", compareArrays(a, c, 5) ? "Yes" : "No");
    return 0;
}
