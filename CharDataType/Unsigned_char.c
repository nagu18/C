/*
An unsigned char can represent only non-negative integer values.
On a typical system with 8-bit bytes:

0 to 255

*/
#include <stdio.h>
#include <stdlib.h>
int main(void){
    unsigned char a = 200;
    unsigned char b = 255;
    printf("%u\n", a);
    printf("%u\n", b);
    return 0;
}
