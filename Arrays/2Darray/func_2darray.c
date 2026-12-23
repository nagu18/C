#include <stdio.h>

/*
==================================================
       PASSING 2D ARRAYS TO FUNCTIONS
==================================================

TYPE 1: int arr[][3]

TYPE 2: int arr[3][3]

TYPE 3: int (*arr)[3]

TYPE 4: int arr[rows][cols]
        (Variable Length Array - VLA)

==================================================
*/


//==================================================
// TYPE 1: Array without row size
//==================================================

void traverse_array(int arr[][3], int row)
{
    for (int i = 0; i < row; i++)
    {
        printf("{");

        for (int j = 0; j < 3; j++)
        {
            printf("%d", arr[i][j]);

            if (j < 2)
                printf(",");
        }

        printf("}\n");
    }

    printf("\n");
}


//==================================================
// TYPE 2: Array with row and column sizes
//==================================================

void traverse2_array(int arr[3][3], int row)
{
    /*
       arr[3][3] is adjusted to int (*arr)[3].

       The row size written in the parameter
       does not determine how many rows exist.
    */

    for (int i = 0; i < row; i++)
    {
        printf("{");

        for (int j = 0; j < 3; j++)
        {
            printf("%d", arr[i][j]);

            if (j < 2)
                printf(",");
        }

        printf("}\n");
    }

    printf("\n");
}


//==================================================
// TYPE 3: Pointer to an array of 3 integers
//==================================================

void traverse3_array(int (*arr)[3], int row)
{
    /*
       arr                = pointer to first row

       arr + i            = pointer to row i

       *(arr + i)         = row i

       *(arr + i) + j     = pointer to arr[i][j]

       *(*(arr + i) + j)  = value at arr[i][j]
    */

    for (int i = 0; i < row; i++)
    {
        printf("{");

        for (int j = 0; j < 3; j++)
        {
            printf("%d", *(*(arr + i) + j));

            if (j < 2)
                printf(",");
        }

        printf("}\n");
    }

    printf("\n");
}


//==================================================
// TYPE 4: Variable Length Array (VLA)
//==================================================

void display(int rows, int cols, int arr[rows][cols])
{
    /*
       Here rows and cols are function parameters.

       Both dimensions can be supplied at runtime.

       The parameter arr is adjusted to:

           int (*arr)[cols]

       Pointer arithmetic:

       arr + i
           = pointer to row i

       *(arr + i) + j
           = pointer to element [i][j]

       *(*(arr + i) + j)
           = value at element [i][j]
    */

    for (int i = 0; i < rows; i++)
    {
        printf("{");

        for (int j = 0; j < cols; j++)
        {
            printf("%d", arr[i][j]);

            if (j < cols - 1)
                printf(",");
        }

        printf("}\n");
    }

    printf("\n");
}


/*
==================================================
             POINTER ARITHMETIC
==================================================

Expression              Meaning
--------------------------------------------------
arr                     Pointer to first row

arr + i                 Pointer to row i

*(arr + i)              Row i
                        (decays to int pointer)

*(arr + i) + j          Pointer to arr[i][j]

*(*(arr + i) + j)       Value at arr[i][j]

arr[i][j]               Same value using indexing

--------------------------------------------------

IMPORTANT:

arr[i][j] == *(*(arr + i) + j)

==================================================
*/


//==================================================
// MAIN FUNCTION
//==================================================

int main(void)
{
    int row = 3;
    int col = 3;

    int arr[3][3] = {
        {2, 3, 4},
        {9, 5, 8},
        {0, 5, 2}
    };


    // TYPE 1
    printf("TYPE 1: int arr[][3]\n");
    traverse_array(arr, row);


    // TYPE 2
    printf("TYPE 2: int arr[3][3]\n");
    traverse2_array(arr, row);


    // TYPE 3
    printf("TYPE 3: int (*arr)[3]\n");
    traverse3_array(arr, row);


    // TYPE 4
    printf("TYPE 4: int arr[rows][cols]\n");
    display(row, col, arr);


    return 0;
}
