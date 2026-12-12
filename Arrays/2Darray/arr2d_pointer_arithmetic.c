#include <stdio.h>
int main(void){
    int arr[3][5]={
        {23,54,22,15,13},
        {25,521,2,1,15},
        {234,524,22,155,10},
    };
/*
int arr[3][5];
int (*p)[5] = arr;

Pointer to an array of 5 integers :
-----------------------------------------------------------
p + 1            // Moves 20 bytes
*(p + 1)         // Row 1 (int[5])
*(p + 1) + 2     // Address of arr[1][2]
*(*(p + 1) + 2)  // Value of arr[1][2], if initialized
-----------------------------------------------------------
*/
    //let print total elements :
    printf("col*row : %d elements \n",3*5);

    //row size 5*4 :
    printf("row size : %zu\n",sizeof(arr[0]));

    //element size :
    printf("element size : %zu\n",sizeof(arr[0][0]));


    //base arr address :
    printf("base address : %p\n",arr); //0x16f512c6c

    //so as we know that for multi array rows must be declare :
    //let move col by pointer :
    printf("base addr (0x16f512c6c + 20bytes of row in hex value = 14 = %p)\n",*(arr+1)); // so the pointer moves to col1 row 0 = val = 25

    //reading the col address and and printing the value : 
    printf("%p\n",*(arr + 0)); //default arr also point to this addr
    //lets read value :
    printf("%d\n",*(*(arr + 0)));

    //reading the row address and printing the value :\
    //lets the the address :
    printf("address of arr[0][1] : %p\n",*(arr+0)+1);
    //lets read the vlaue :
    printf("value of arr[0][1] : %d",*(*(arr+0)+1)); //*(*(arr+0)+1) = arr[0][1] = 54

}