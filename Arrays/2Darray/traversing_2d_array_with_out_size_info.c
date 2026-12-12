#include <stdio.h>

int main(void)
{
    // Declare a 2D array.
    // Rows are automatically determined from the initializer.
    // Columns must be specified (2 columns).

    int arr[][2] = {
        {1, 2},
        {3, 4},
        {5, 6}
    };

    // -------------------------------------------------
    // ROW CALCULATION
    // -------------------------------------------------

    // sizeof(arr)    = Total size of array
    //                = 6 integers * 4 bytes = 24 bytes
    //
    // sizeof(arr[0]) = Size of first row {1, 2}
    //                = 2 integers * 4 bytes = 8 bytes
    //
    // Rows = 24 / 8 = 3

    int row = sizeof(arr) / sizeof(arr[0]);


    // -------------------------------------------------
    // COLUMN CALCULATION
    // -------------------------------------------------

    // sizeof(arr[0])    = Size of first row {1, 2}
    //                   = 2 integers * 4 bytes = 8 bytes
    //
    // sizeof(arr[0][0]) = Size of first element (1)
    //                   = 4 bytes
    //
    // Columns = 8 / 4 = 2

    int colum = sizeof(arr[0]) / sizeof(arr[0][0]);


    // -------------------------------------------------
    // TRAVERSING THE 2D ARRAY
    // -------------------------------------------------

    // Outer loop controls rows.
    for (int i = 0; i < row; i++)
    {
        // Inner loop controls columns.
        for (int j = 0; j < colum; j++)
        {
            printf("%d ", arr[i][j]);
        }

        // Move to the next row.
        printf("\n");
    }

    return 0;
}

