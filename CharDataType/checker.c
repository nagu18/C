//It demonstrates how UTF-8 text is stored in a char array.
#include <stdio.h>
#include <string.h>

int main(void) {

    char text[] = "న";

    printf("Character: %s\n", text);
    printf("Bytes used: %zu\n", sizeof(text) - 1);
    printf("String length in bytes: %zu\n", strlen(text));

    return 0;
}