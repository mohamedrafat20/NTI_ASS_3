
#include <stdio.h>
#include <string.h>
int searchString(char *stream, char *target) {
    int streamLen = strlen(stream);
    int targetLen = strlen(target);
    for (int i = 0; i <= streamLen - targetLen; i++) {
        int found = 1;
        for (int j = 0; j < targetLen; j++) {
            if (stream[i + j] != target[j]) { found = 0; break; }
        }
        if (found) return i;
    }
    return -1;
}
int main() {
    char stream[] = "HelloWorldThisIsAStream";
    char target[] = "This";
    int idx = searchString(stream, target);
    if (idx >= 0) printf("Found at index %d\n", idx);
    else printf("Not found\n");
    return 0;
}
