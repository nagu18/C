
#include <stdio.h>
#include <stdlib.h>

void swap(int, int);  // Declaration

int main(void) {
    int a = 10;
    int b = 20;

    swap(a, b);

    printf("main: a = %d, b = %d\n", a, b);

    return EXIT_SUCCESS;
}

// Function definition
void swap(int x, int y) {
    int temp = x;
    x = y;
    y = temp;

    printf("swap: x = %d, y = %d\n", x, y);
}
