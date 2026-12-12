#include <stdio.h>

int main(){
    //this is the array declareation :

    int arr[]={23,2,3,54,54};
          

   //this is how we caluclate the elements if array : (size)
    int size = sizeof(arr)/sizeof(arr[0]);
   
    // size  = 4*5=20bytes/4 = 5 elements

       
    for(int i = 0; i<size; i++){
        printf("index %i :  %d\n",i,*arr+i);
    }
    return 0;
}

