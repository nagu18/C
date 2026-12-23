#include <stdio.h>

/*
 * Function defined in another C file.
 *
 * Accepts a pointer to a function that:
 * - Takes no arguments
 * - Returns void
 */
extern void print(void (*fp)(void));

void outer(int x) {

    int y = 10;

    /*
     * Nested function.
     *
     * Scope: Inside outer()
     * Linkage: None
     *
     * Cannot be accessed directly by name
     * from another C file.
     */
    void inner(void) {
        printf("%d\n", x + y);
    }

    /*
     * GCC may create a trampoline when
     * taking the address of inner().
     */
    void (*fp)(void) = inner;

    /*
     * Pass the nested function pointer
     * to a function in another C file.
     *
     * This is valid because outer()
     * is still executing.
     */
    print(fp);
}

int main(void) {
    outer(5);
    return 0;
}
