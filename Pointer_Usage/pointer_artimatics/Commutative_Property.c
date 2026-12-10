#include <stdio.h>
//sample of commutative property :
//3[doses]  ==  *(3 + doses)  ==  *(doses + 3)  ==  doses[3]
int main(void) {
    /* 1. The Case of the Lethal List (int array) */
    int doses[] = {1, 3, 2, 1000};

    printf("=== Lethal List: All 4 Equivalent Forms ===\n");
    printf("doses[3]     = %d\n", doses[3]);
    printf("*(doses + 3) = %d\n", *(doses + 3));
    printf("*(3 + doses) = %d\n", *(3 + doses));
    printf("3[doses]     = %d\n", 3[doses]);

    printf("\n=== Address Scaling (int * steps by 4 bytes) ===\n");
    printf("doses     = %p\n", (void *)(doses));
    printf("doses + 1 = %p\n", (void *)(doses + 1));

    /* 2. String example: single char (%c) vs substring pointer (%s) */
    char str[] = "hello call me if u are free";

    // NOTE: printf("%s", *(str + 6)) crashes (segfault) because *(str + 6) is a char ('c'), not a char * address.
    printf("\n=== Single Char at Index 6 (%%c expects a char value) ===\n");
    printf("str[6]     = %c\n", str[6]);
    printf("*(str + 6) = %c\n", *(str + 6));
    printf("*(6 + str) = %c\n", *(6 + str));
    printf("6[str]     = %c\n", 6[str]);
    
    //pointer start reading from index 6 : 
    printf("\n=== Substring from Index 6 (%%s expects a char * address) ===\n");
    printf("str + 6    = %s\n", str + 6);
    printf("6 + str    = %s\n", 6 + str);
    printf("&str[6]    = %s\n", &str[6]);
    printf("&6[str]    = %s\n", &6[str]);

    printf("\n=== Address Scaling (char * steps by 1 byte) ===\n");
    printf("str        = %p\n", (void *)(str));
    printf("str + 1    = %p\n", (void *)(str + 1));

    return 0;
}