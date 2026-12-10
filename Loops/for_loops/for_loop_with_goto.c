#include <stdio.h>
int main(){
    for(int i=0; i<5; i++){
        if(i==3){
	   goto skip; // jump to the skip lable when i ==3
	}
        printf("%d",i);
    }
    skip: //notes this lable can be in loop or out side of the loop
        printf("\nJumped to the 'skip' label %s","when i equal 3");
        return 0;
}

