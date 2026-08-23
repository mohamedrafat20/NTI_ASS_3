
#include <stdio.h>
int mostRepeated(int arr[], int size) {
    int maxCount = 0, maxElem = arr[0];
    for (int i = 0; i < size; i++) {
        int count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[j] == arr[i]) count++;
        }
        if (count > maxCount) {
            maxCount = count;
            maxElem = arr[i];
        }
    }
    return maxElem;
}
int main() {
    int arr[] = {1, 3, 2, 3, 4, 3, 5, 2, 3};
    int size = 9;
    printf("Most repeated: %d\n", mostRepeated(arr, size));
    return 0;
}
