#include <stdio.h>

// 1. No arguments, no return value
void greet(void){
    printf("Hello\n");
}

// 2. Arguments, no return value
void displaySum(int a, int b){
    printf("Sum = %d\n", a + b);
}

// 3. No arguments, with return value
int getNumber(void){
    return 10;
}

// 4. Arguments, with return value
int multiply(int a, int b){
    return a * b;
}

int main() {

    greet();

    displaySum(5, 3);

    printf("Number = %d\n", getNumber());

    printf("Product = %d\n", multiply(4, 5));

    return 0;
}
