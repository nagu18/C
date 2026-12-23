#include <stdio.h>
int main(){

    
    int arr[4][4];

    for(int i = 0; i<4; i++){
        for(int j = 0; j<4; j++){
            arr[i][j]=0;
	}

    }

//outer loop :
    for(int i = 0; i<4; i++){

//inter loop
        for(int j = 3; j>=i; j--){
	    arr[i][j]=1;
        }

    }

    for(int i = 0; i<4; i++){
        for(int j = 0; j<4; j++){
            printf("%d",arr[i][j]);
        }
        printf("\n");
    }
}
