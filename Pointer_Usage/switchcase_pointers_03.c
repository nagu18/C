#include <stdio.h>

int ja(int *jackpot){
    switch (*jackpot)
    {
    case 10:
        puts("u won"); 
        return 0;
        break;
    case 100:
        puts("too high guss");
        return 1;
        break;
    case 1:
        puts("too low guss");
        return 1;
        break;
    default:
    return 1;
        break;
    }
}
int main(){
    int jack=0;
    int f = 1;
    while (f)
   {
    printf("enter the guess : ");

    if(scanf("%d",&jack) != 1){
        break;
    }
    f = ja(&jack);
   }

}