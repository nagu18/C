#include <stdio.h>
#include <stdlib.h>

/* ====================================================================
 * CASE 1: (*fp) -> Pointer to a function
 * 'fp' is a POINTER VARIABLE that stores the address of a function.
 * ==================================================================== */
int add(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

/* ====================================================================
 * CASE 2: *fip() -> Function returning a pointer
 * 'larger' is a REGULAR FUNCTION that returns an address (int *).
 * ==================================================================== */
int *larger(int *pa, int *pb) {
    if (*pa > *pb) {
        return pa; // Return the address of the larger variable
    } else {
        return pb;
    }
}

int main(void) {
    printf("=== CASE 1: Pointer to a Function (*fp) ===\n");
    // 'fp' is a pointer variable:
    int (*fp)(int, int);

    // Point fp to 'add'
    fp = add;
    printf("Calling add via fp(10, 5): %d\n", fp(10, 5));

    // Redirect fp to 'multiply' at runtime!
    fp = multiply;
    printf("Calling multiply via fp(10, 5): %d\n", fp(10, 5));

    printf("\n=== CASE 2: Function Returning a Pointer *fip() ===\n");
    int x = 45;
    int y = 90;

    // 'larger' returns an (int *) pointing to whichever variable is bigger:
    int *max_ptr = larger(&x, &y);

    printf("x = %d, y = %d\n", x, y);
    printf("The larger number (via *max_ptr) is: %d\n", *max_ptr);

    // Modifying *max_ptr directly modifies 'y' in main!
    *max_ptr = 100;
    printf("After '*max_ptr = 100', y is now: %d\n", y);

    return EXIT_SUCCESS;
}
