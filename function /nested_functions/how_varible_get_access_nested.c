#include <stdio.h>

void outer(int x) {

    int y = 10;

    void inner() {
        printf("%d\n", x + y);
    }

    inner();
}

int main() {
    outer(5);
}

/*

void inner() {
    printf("%d\n", x + y);
}

can directly access x and y.
Even though those variables belong to outer().
This behavior is called lexical scoping.

Memory Representation :

STACK :
+---------------------------+
| inner() Stack Frame       |
|                           |
| Access to outer frame ----+----+
+---------------------------+    |
                                 |
+---------------------------+    |
| outer() Stack Frame       | <--+
|                           |
| x = 5                     |
| y = 10                    |
+---------------------------+

*/
