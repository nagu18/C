#include <stdio.h>

int main(void) {
    int nums[10] = {32, 42, 445, 2, 5, 6, 3, 3};
    //all 10 int pointers
    int *arr[10];
    arr[0]=&nums[0];
    arr[1]=&nums[1];
    arr[2]=&nums[2];
    //change value 
    *arr[3]=999;
    printf("arr itself: %p\n", (void *)(arr));
    printf("arr[0] points to: %p -> value %d\n", (void *)arr[0], *arr[0]); // 32
    printf("%d",*arr[3]);
}