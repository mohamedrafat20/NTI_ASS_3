
#include <stdio.h>
#include <string.h>
void sendFrame(unsigned char *data, int size) {
    unsigned short sum = 0;
    for (int i = 0; i < size; i++) sum += data[i];
    printf("Sent frame: ");
    for (int i = 0; i < size; i++) printf("%02X ", data[i]);
    printf("Checksum: %02X %02X\n", sum & 0xFF, (sum >> 8) & 0xFF);
}
int receiveFrame(unsigned char *data, int size, unsigned char *checksum) {
    unsigned short sum = 0;
    for (int i = 0; i < size; i++) sum += data[i];
    unsigned short received = checksum[0] | (checksum[1] << 8);
    if (sum == received) {
        printf("Frame received correctly\n");
        return 1;
    } else {
        printf("Frame error! Expected %04X got %04X\n", received, sum);
        return 0;
    }
}
int main() {
    unsigned char frame[8] = {0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08};
    sendFrame(frame, 8);
    unsigned short sum = 0;
    for (int i = 0; i < 8; i++) sum += frame[i];
    unsigned char cs[2] = {sum & 0xFF, (sum >> 8) & 0xFF};
    receiveFrame(frame, 8, cs);
    unsigned char bad[2] = {0xFF, 0xFF};
    receiveFrame(frame, 8, bad);
    return 0;
}
