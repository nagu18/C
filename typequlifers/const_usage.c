#include <stdio.h>

int main(void) {
    int a = 10, b = 20;

    // 1. int *ptr  ->  Redirect: ✅ Yes | Modify *ptr: ✅ Yes
    {
        int *ptr = &a;
        *ptr = 99;     // ✅ OK: changes a to 99
        ptr = &b;      // ✅ OK: redirects ptr to b
        printf("1) *ptr = %d (a=%d, b=%d)\n", *ptr, a, b);
    }

    a = 10; // reset a

    // 2. const int *ptr  ->  Redirect: ✅ Yes | Modify *ptr: ❌ No
    {
        const int *ptr = &a;
        // *ptr = 99;  // ❌ Compile error: read-only variable is not assignable
        ptr = &b;      // ✅ OK: redirects ptr to b
        printf("2) *ptr = %d\n", *ptr);
    }

    // 3. int * const ptr  ->  Redirect: ❌ No | Modify *ptr: ✅ Yes
    {
        int * const ptr = &a;
        *ptr = 99;     // ✅ OK: changes a to 99
        // ptr = &b;   // ❌ Compile error: cannot assign to variable 'ptr' with const-qualified type
        printf("3) *ptr = %d (a=%d)\n", *ptr, a);
    }

    // 4. const int * const ptr  ->  Redirect: ❌ No | Modify *ptr: ❌ No
    {
        const int * const ptr = &a;
        // *ptr = 99;  // ❌ Compile error: target is read-only
        // ptr = &b;   // ❌ Compile error: pointer is read-only
        printf("4) *ptr = %d\n", *ptr);
    }

    return 0;
}