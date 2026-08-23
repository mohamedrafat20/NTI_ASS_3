
#include <stdio.h>
int findRepeated(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) sum += arr[i];
    int n = size - 1;
    int expectedSum = n * (n + 1) / 2;
    return sum - expectedSum;
}
int main() {
    int arr[101];
    for (int i = 0; i < 100; i++) arr[i] = i + 1;
    arr[100] = 42;
    printf("Repeated number: %d\n", findRepeated(arr, 101));
    return 0;
}
