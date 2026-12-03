#include <stdio.h>
int main(void){
    int arr[]={2,3,4,5,9,8};
    int *p = arr;
    *p++; // 3  move the pointer 
    *(p++); // 4 same as *p++ = *(p++)move the pointer  
    ++*p; // 5 increment the vlaue 
    printf("%p\n",p); //address of p  
    printf("%i\n",*p); //vaule of memory address *p 

/*--------------------------------------------------*/
    printf("%p\n",arr); // {0x16b3ead40}our arr[] where arr is a pointer to arr[0] 
                                        // 4bytes incress 
    printf("%p\n",(arr+1)); //{0x16b3ead44} arr[1] pointing to 1st element 
}