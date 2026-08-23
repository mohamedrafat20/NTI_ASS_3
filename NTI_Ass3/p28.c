
#include <stdio.h>
void moveToEnd(int arr[], int size, int elem) {
    int pos = size - 1;
    for (int i = size - 1; i >= 0; i--) {
        if (arr[i] != elem) {
            int temp = arr[i];
            arr[i] = arr[pos];
            arr[pos] = temp;
            pos--;
        }
    }
}
int main() {
    int arr[] = {1, 2, 5, 7, 1, 1, 3, 1, 7};
    int size = 9;
    moveToEnd(arr, size, 1);
    for (int i = 0; i < size; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
