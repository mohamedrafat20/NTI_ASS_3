
#include <stdio.h>
int copyExcludeRepeated(char *src, char *dst, int size) {
    int seen[256] = {0};
    int j = 0;
    for (int i = 0; i < size; i++) {
        if (!seen[(unsigned char)src[i]]) {
            seen[(unsigned char)src[i]] = 1;
            dst[j++] = src[i];
        }
    }
    dst[j] = '\0';
    return j;
}
int main() {
    char src[] = "aabbccddeeffaabb";
    char dst[50];
    int len = copyExcludeRepeated(src, dst, sizeof(src) - 1);
    printf("Source: %s\n", src);
    printf("Result: %s\n", dst);
    printf("Length: %d\n", len);
    return 0;
}
