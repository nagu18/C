#include <stdio.h>
int main(){
   char arr[4][4];

   //outer loop
   for(int i = 0; i<4; i++){
       for(int j = 0; j<=i; j++){
           arr[i][j]='*';
       }
   }

   for(int i = 0; i<4; i++){
      for(int j=0; j<4; j++){
          printf("%c",arr[i][j]);
      }
      printf("\n");
   }
}
