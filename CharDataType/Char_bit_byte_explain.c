#include <stdio.h>
#include <limits.h>

int main(void) {
    printf("Size of char: %zu byte\n", sizeof(char));
    printf("Bits in one byte: %d\n", CHAR_BIT);

    return 0;
}

//in most modern computers : 1 byte = 8bits
// 2^8=256
//in signed char it is -128 to 127
//in unsigned char it is 0 to 255