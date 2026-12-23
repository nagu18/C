#include <stdio.h>
//we can pass array in 3 way but only result  is arr is a pointer that point arr first element  

void traverse1(int arr[],int size){ 
    for(int i = 0; i<size; i++){
        printf("%d ",*(arr+i));
    }    
    printf("\n");
}


void traverse2(int arr[5],int size){
    for(int i=0; i<size; i++){
    	printf("%d ",arr[i]);
    }
    printf("\n");
}

void traverse3(int *arr, int size){
    for(int i=0; i<size; i++){
	printf("%d ",*(arr+i));
    }
    printf("\n");
}

int main(void){
    int arr[5]={1,2,3,4,5};
    int size =5;

    traverse1(arr,size);

    traverse2(arr,size);

    traverse3(arr,size);
}
