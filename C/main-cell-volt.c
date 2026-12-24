#include <stdio.h>
#include <stdint.h>

#define BATTERY_FULL 100
#define BATTERY_GOOD 80
#define BATTERY_LOW 20

int check_battery(uint8_t level);

int main(void) {

    unsigned int input;
    
    printf("Enter battery percentage: ");

    if (scanf("%u", &input) != 1 || input > 100) {
        printf("Invalid battery percentage.\n");
        return 1;
    }

    uint8_t battery_level = (uint8_t)input;

    int status = check_battery(battery_level);

    switch (status) {
        case 1:
            printf("Battery fully charged.\n");
            break;

        case 2:
            printf("Battery is in good condition.\n");
            break;

        case 3:
            printf("Battery normal.\n");
            break;

        case 4:
            printf("WARNING: Battery low!\n");
            break;
    }

    return 0;
}

int check_battery(uint8_t level) {

    if (level == BATTERY_FULL) {
        return 1;
    } else if (level >= BATTERY_GOOD) {
        return 2;
    } else if (level > BATTERY_LOW) {
        return 3;
    } else {
        return 4;
    }
}