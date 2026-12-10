#include <stdio.h>
int main(){
    //this is called outer loop if the inner loop is excuted than it i
    for (int i=0; i<5; i++){
	//after the inner loop excuited than i is incresed  
	for(int j = i+1; j<5; j++){
	    printf("i = %d j = %d\n",i,j);
	}
    }
    return 0;
}
