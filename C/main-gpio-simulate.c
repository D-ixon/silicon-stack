#include <stdio.h>

/* 
Using positional notation for conversion

For conversion from any base b to decimal i.e base 10
- take the base b
- multiply it by each digit of that number
- counting from right to left, raise the base b to a power relative to the numbers position

For conversion from base 10 to binary (base 2)
- starting from right to left; take 2 to a certain power. ideal to start from zero and work to the left
- do that till what you get is not greater than the number to be converted 
- compute the result
- now, starting from left to right, does the value fit inside the digit to be converted?
- if yes, put 1 and subtract the value from you digit
- now moving to the right where the digit to be converted becomes the result of the subtraction
- ask again does it fit? if not, put 0
- continue and iterate again
- 
*/

void decimal_binary(int value){
    char bits[33];
    int len = 0;

    do {
        bits[len++] = (char) ('0' + value % 2);
    }while (value > 0);
    while (len > 0) putchar(bits[--len]);
    putchar('\n');
}

int main() {

    int value;
    
    printf("Enter a number: ");
    scanf("%u", &value);

    decimal_binary(value);
    return 0;
}