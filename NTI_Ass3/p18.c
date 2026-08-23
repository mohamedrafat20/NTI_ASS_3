
#include <stdio.h>
#include <limits.h>
void findMaxMin(int arr[], int size, int *max, int *min, int *maxIdx, int *minIdx) {
    *max = INT_MIN;
    *min = INT_MAX;
    for (int i = 0; i < size; i++) {
        if (arr[i] > *max) { *max = arr[i]; *maxIdx = i; }
        if (arr[i] < *min) { *min = arr[i]; *minIdx = i; }
    }
}
int main() {
    int arr[] = {5, 2, 9, 1, 7, 3, 8};
    int max, min, maxIdx, minIdx;
    findMaxMin(arr, 7, &max, &min, &maxIdx, &minIdx);
    printf("Max: %d at index %d\n", max, maxIdx);
    printf("Min: %d at index %d\n", min, minIdx);
    return 0;
}
