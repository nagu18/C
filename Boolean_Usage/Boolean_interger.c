// a bool value can be intger value as well :
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
int main(void){
    bool a = true;
    bool b = false;
    int result = a + b;
    printf("%d",result);
}