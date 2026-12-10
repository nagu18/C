#include <stdio.h>

static int add(int *a, int *b){
    int sum = (*a + *b);
    return sum;  
}
int main(){
    int a;
    int b;
    puts("enter the value :");
    scanf("%d %d",&a,&b);
    int total = add(&a,&b);
    printf("%d",total);
    return 0;
}
/*
Normal function :
mov edi, 10
mov esi, 20
call add

Inline function :
add:
    mov eax, edi
    add eax, esi
    ret                  ---> the inline function dont use call it's run as main code 
 
*/   
