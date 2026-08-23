
#include <stdio.h>
#include <string.h>
void reverseIterative(char *str) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}
void reverseRecursive(char *str, int left, int right) {
    if (left >= right) return;
    char temp = str[left];
    str[left] = str[right];
    str[right] = temp;
    reverseRecursive(str, left + 1, right - 1);
}
int main() {
    char s1[] = "Hello";
    char s2[] = "World";
    reverseIterative(s1);
    printf("Iterative: %s\n", s1);
    reverseRecursive(s2, 0, strlen(s2) - 1);
    printf("Recursive: %s\n", s2);
    return 0;
}
