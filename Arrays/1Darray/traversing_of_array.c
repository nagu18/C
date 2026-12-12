#include <stdio.h>

int main(){
    int arr[]={34,2,45,5,1,4,24,5,2,5};
    int size = sizeof(arr)/sizeof(arr[0]);
   
    //for traversing we should for loop:
    for(int i = 0; i<size; i++){
        printf("%d\n",arr[i]);
    }
   //lets traverse reverse : 
        puts("\nreveres travering :"); 
    for(int i = (size-1); i>=0; i--){
        printf("%d\n",arr[i]);
    }
    return 0;
}
