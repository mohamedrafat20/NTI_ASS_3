
#include <stdio.h>
int removeDuplicates(int arr[], int size) {
    int j = 0;
    for (int i = 0; i < size; i++) {
        int dup = 0;
        for (int k = 0; k < j; k++) {
            if (arr[k] == arr[i]) { dup = 1; break; }
        }
        if (!dup) arr[j++] = arr[i];
    }
    return j;
}
int main() {
    int arr[] = {1, 2, 2, 3, 4, 4, 4, 5, 6, 6};
    int size = 10;
    int newSize = removeDuplicates(arr, size);
    for (int i = 0; i < newSize; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
