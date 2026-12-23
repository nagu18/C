#include <stdio.h>

void outer(int x)
{
    // When outer() is called, its stack frame is created.
    //
    // x = 5 is stored in outer()'s stack frame
    // (or may be held in a register).
    //
    // x has automatic storage duration.
    // Its lifetime ends when outer() returns.

    int y = 10;

    // y is a local variable of outer().
    // Its lifetime also ends when outer() returns.

    void inner(void)
    {
        // inner() is a GCC nested function.
        //
        // Its machine code is generally stored in
        // the program's text/code section.
        //
        // inner() can access x and y because GCC
        // supports accessing enclosing function variables.
        //
        // x and y belong to outer(), not inner().

        printf("%d\n", x + y);
    }

    // SAFE:
    //
    // outer() is still executing.
    // Therefore, x and y are still alive.
    //
    // inner() can safely access them.

    inner();

    // Output: 15

    // outer() is about to return.
    //
    // After returning:
    // 1. x's lifetime ends.
    // 2. y's lifetime ends.
    // 3. outer()'s stack frame is no longer active.
    //
    // The machine code for inner() may still exist,
    // but its enclosing variables no longer exist.
}

int main(void)
{
    outer(5);

    return 0;
}
