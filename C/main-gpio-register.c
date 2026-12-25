#include <stdio.h>
#include <stdint.h>

int main() {

    uint8_t a;

    uint8_t b3 = 0x80;
    uint8_t b2 = 0x12;
    uint8_t b1 = 0x12;
    uint8_t b0 = 0x56;

    uint32_t packed = (b3 << 24) | (b2 << 16) | (b1 << 8) | b0;
    

    printf("%d", packed);


    return 0;
}