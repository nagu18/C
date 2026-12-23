#include <stdio.h>

//inner and outer functions declaration :
void outer(){
    void inner(){
        printf("hello");
    }

    inner(); // valid 
}

//accessing the functions :

int main(){
    outer(); // valid 
    inner();  // not valid
}


/*----this is the valid call's--------
outer()
|
+-- inner() definition
|
+-- inner() call       VALID

main()
|
+-- outer() call       VALID
|
+-- inner() call       ERROR
*/
