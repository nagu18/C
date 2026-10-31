//A signed char can represent both positive and negative integer values.
/*
On a typical system with 8-bit bytes:

-128 to 127
Because it is signed, those 256 possible values are divided into:
- Negative values: -128 to -1
- Zero: 0
- Positive values: 1 to 127

Use case: When you need to store small signed integer values.
*/
#include <stdio.h>
#include <stdlib.h>
int main(void){
    signed char a = -100;
    signed char b = 100;
    printf("%d\n", a);
    printf("%d\n", b);
    return 0;
}
