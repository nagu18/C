#include <stdio.h>

int add(int a, int b){
    return a+b;
}

int main(void){

// fp is a function pointer that points to the add function.

    int (*fp)(int , int);
    fp = add;


    printf("%d\n", fp(10,20));
    return 0;

}

