#include <stdio.h>

//we can't dleclare func in main func : 

int main(){
    void func(){
        printf("hello")
    }
    return 0;
}

//defining the function inside another function is not possible in c 
