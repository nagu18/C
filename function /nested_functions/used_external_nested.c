#include <stdio.h>

/*
 * This function is defined in another C file.
 *
 * It receives the function pointer.
 */
void print(void (*fp)(void)) {

    /*
     * Calls inner() indirectly.
     *
     * GCC's trampoline, if used, sets up
     * the static chain for inner().
     */
    fp();
}
