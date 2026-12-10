#include <stdio.h>

//this is consider as 64bit pointer is 8bytes pointer to int 
void arr_siz_in_fuc(int arr[]){
    printf("%zu\n",sizeof(arr));
}

//this is consider as 64bit pointer is 8bytes pointer to int 
void pointer_siz(int *arr1){
    printf("%zu\n",sizeof(arr1)); //8 
}

//{this both can take arr as arg and point to first element}






int main(){
 int arr[5] = {1,3,4,5};
        arr_siz_in_fuc(arr);
        pointer_siz(arr);
}
