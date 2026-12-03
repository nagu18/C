#include <stdio.h>

int main(void) {
    char arr[] = "kewdwe";
    char *p = arr;

    printf("sizeof(p):   %zu\n", sizeof(p));   // 8 (pointer box)
    printf("sizeof(arr): %zu\n", sizeof(arr)); // 7 (6 chars + '\0')

    printf("arr = %p, &arr = %p\n", (void *)arr, (void *)&arr); // same address
    printf("p   = %p, &p   = %p\n", (void *)p,   (void *)&p);   // different addresses
    return 0;
}