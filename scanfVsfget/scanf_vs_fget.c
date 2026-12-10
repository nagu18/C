#include <stdio.h>
int main(){
    char name [20];
    puts("enter the name (fgets):");
    fgets(name,sizeof(name),stdin); //it take the input as metion in the size for prevention segmention error
    printf("%s\n",name);
   
   //scanf :
   
    char nickname[20];
    puts("enter the nick name");
    scanf("%s",nickname); // cant read the spaces 
    printf("%s\n",nickname); //pointer read the from index 0 
    printf("%s",nickname+2); //pointer start from that index 

}