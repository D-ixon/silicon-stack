#include <stdio.h>
#include <stdint.h>

int main() {

    uint8_t b = 200;
    uint64_t c = 2;

    uint8_t a;

    a = a << c;

    printf("%d", a);

    return 0;
}