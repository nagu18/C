#include <stdio.h>
#include <stdlib.h>
void swap(int *pa, int *pb){
    int t = *pa;
    *pa = *pb;
    *pb = t;
}

int main(){
    int a = 21;
    int b = 30;
    swap(&a,&b);
    printf("main : a = %d, b = %d\n",a,b);
}

/* Understanding of Addrees-of-operator,Dereference operator and 

*a   -> value stored at address a points to
&a   -> address of variable a
int *p;   // pointer declaration
p = &a;   // stores address of a in p
*p        // access value at that address

*/

/*

int a = 21;
int *p = &a;
printf("%d", a);   // 21
printf("%p", p);   // address of a
printf("%d", *p);  // 21

*/