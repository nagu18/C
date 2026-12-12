#include <stdio.h>

int main(void) {

    int arr[3][5] = {
        {10, 20, 30, 40, 50},
        {60, 70, 80, 90, 100},
        {110, 120, 130, 140, 150}
    };

    // ==========================================
    // 1. MEMORY SIZE CALCULATION
    // ==========================================

    // Total elements = 3 * 5 = 15
    // Total memory   = 3 * 5 * 4 = 60 bytes
    // Row size       = 5 * 4 = 20 bytes
    // Element size   = 4 bytes

    printf("Total size   : %zu bytes\n", sizeof(arr));
    printf("Row size     : %zu bytes\n", sizeof(arr[0]));
    printf("Element size : %zu bytes\n", sizeof(arr[0][0]));

    // ==========================================
    // 2. ROW POINTER ARITHMETIC
    // ==========================================

    // arr decays into int (*)[5]
    // Assume base address = 1000

    // arr + 1 = 1000 + (1 * 20) = 1020
    // arr + 2 = 1000 + (2 * 20) = 1040

    printf("\n--- Row Pointer Arithmetic ---\n");

    printf("arr     : %p\n", (void *)arr);
    printf("arr + 1 : %p\n", (void *)(arr + 1));
    printf("arr + 2 : %p\n", (void *)(arr + 2));

    // ==========================================
    // 3. DEREFERENCING AND ARRAY DECAY
    // ==========================================

    // arr + 1       --> int (*)[5]
    // *(arr + 1)    --> int[5]
    // Array decay   --> int*
    //
    // Points to arr[1][0]

    int *p = *(arr + 1);

    printf("\n--- Array Decay ---\n");

    printf("Row 1 address : %p\n", (void *)p);
    printf("First value   : %d\n", *p);

    // ==========================================
    // 4. COLUMN POINTER ARITHMETIC
    // ==========================================

    // *(arr + 1) + 1
    //
    // Step 1: arr + 1       = 1000 + 20 = 1020
    // Step 2: *(arr + 1)    = Row 1 (int[5])
    // Step 3: Array decay   = int* at 1020
    // Step 4: Add 1         = 1020 + 4 = 1024
    //
    // Final result: &arr[1][1]

    printf("\n--- Column Pointer Arithmetic ---\n");

    printf("Column 0 : %p\n", (void *)(*(arr + 1)));
    printf("Column 1 : %p\n", (void *)(*(arr + 1) + 1));
    printf("Column 2 : %p\n", (void *)(*(arr + 1) + 2));

    // ==========================================
    // 5. ACCESSING VALUES USING DEREFERENCING
    // ==========================================

    // *(*(arr + 1) + 1)
    //
    // Inner dereference --> Row array
    // Outer dereference --> Integer value

    printf("\n--- Dereferencing ---\n");

    printf("arr[1][0] : %d\n", *(*(arr + 1)));
    printf("arr[1][1] : %d\n", *(*(arr + 1) + 1));
    printf("arr[1][2] : %d\n", *(*(arr + 1) + 2));

    // ==========================================
    // 6. ACCESS ALL ELEMENTS USING POINTERS
    // ==========================================

    printf("\n--- Complete Array ---\n");

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 5; j++) {

            int *address = *(arr + i) + j;
            int value = *address;

            printf("arr[%d][%d] | Address: %p | Value: %d\n",
                   i, j, (void *)address, value);
        }
    }

    return 0;
}