#include <stdio.h>
#include <stdlib.h>

void swap(int a ,int b){
    int t = a;
    a = b;
    b = t;
    printf("swap: a=%d b=%d\n",a,b);
}
int main(){
    int a =21;
    int b =17;
    swap(a,b);
    printf("main: a=%d, b=%d\n",a,b);
    return EXIT_SUCCESS;
}
/* Result :
swap: a=17 b=21A
main: a=21, b=17 // the main value are not changed 
*/

