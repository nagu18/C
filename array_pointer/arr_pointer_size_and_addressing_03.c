#include <stdio.h>

int main(void) {
    char arr[] = "kewdwe";
    char *p = arr;

    printf("sizeof(p):   %zu\n", sizeof(p));   //return pointer size 8
    printf("sizeof(arr): %zu\n", sizeof(arr)); // 7 bytes = (6 is the string and last is null byte /0)



    printf("arr = %p, &arr = %p\n", (void *)arr, (void *)&arr); // same address
    printf("p   = %p, &p   = %p\n", (void *)p,   (void *)&p);   // different addresses
    return 0;
}