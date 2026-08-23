
#include <stdio.h>
#define LED_PIN 13
void toggleLED() {
    static int state = 0;
    state = !state;
    printf("LED is %s\n", state ? "ON" : "OFF");
}
int main() {
    toggleLED();
    toggleLED();
    toggleLED();
    return 0;
}
