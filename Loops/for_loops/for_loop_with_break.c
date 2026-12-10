#include <stdio.h>
int main(){
    for(int i=0; i<5; i++){
        if(i==3){
	   //Exit the loop when i == 3 the below code dont run
	   break;
        }	
    printf("%d\n",i);
    }
    return 0;
}
