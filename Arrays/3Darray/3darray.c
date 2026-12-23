#include <stdio.h>

int main(){
    //declareing 3d array : arr[depth],[row][size] 
    int arr[2][3][3]={
            
        {
            {1,2,3},
            {4,5,6},
            {7,8,9}
        },
        {
            {9,8,7},
            {4,5,6},
            {1,2,3}

        }
    };

    for(int d=0; d<2; d++){
        printf("\n{\n");
        for(int i = 0; i<3; i++){
            printf("  { ");
            for(int j=0; j<3; j++){
                printf("%d ",arr[d][i][j]);
            }
            printf("}\n");
        }
        printf("}\n");
    }
}