
#include <stdio.h>
void controlBrightness(int potValue) {
    int brightness = (potValue * 255) / 1023;
    printf("Potentiometer: %d -> LED Brightness: %d\n", potValue, brightness);
}
int main() {
    controlBrightness(0);
    controlBrightness(512);
    controlBrightness(1023);
    return 0;
}
