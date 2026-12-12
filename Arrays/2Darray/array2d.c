#include <stdio.h>

/*--multidimention array declaration---------
type: Type of data to be stored in the array.
arrName: Name assigned to the array.
size1, size2,..., sizeN: Size of each dimension. 
-----------------------------------------------*/

/*---------------------------------------------
types of array declaration :

    int arr[3][2]={ {1,2},{3,4},{5,6} };
	(or)
good declaration :
    int arr[3][2]={
	{1,2},
	{3,4},
	{5,6},
    };
	(or)
    int arr[3][2]={1,2,3,4,5,6}
------------------------------------
arr[3][2]={{1,2},{3,4},{5,6}};

->formula : 3*2 = 6 Elements 

/*-----------size of multidimention array size :----------------
 
int main(){
    int arr[3][2]={1,2,3,4,5,6};

    //this is outer loop (only outer increse when inner completed the loop)
    for(int i = 0; i<3; i++){  
	printf("{"); //it print { when loop start
        
	//this is the inner loop which traver the elements in array
	for(int j=0; j<2; j++){
         printf("%d",arr[i][j]);

	 //this is the condition will see if j is 0 and start then it print ","
	    if (j<1){
	        printf(",");
	    }
	}
        printf("}\n"); // if one outer loop is completed than it printf "}"
    }
    return 0;
}


