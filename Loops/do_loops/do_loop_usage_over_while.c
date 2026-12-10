#include <stdio.h>
int main(){
    int i = 10;
    do{
       printf("%d",i);
       i++;
      }while(i<5); //as we can that condition is true but still it runs once and check  
    return 0;
}

/*--code workflow:----------
1.first it print i then moves next
2. i++ increment by 1 =  where i = 11
3.now the condition check in the do loop :(11<5) is true so loop dont excuted 
*/
