#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
// bool contain only two value (true,false)
//in old c99 version we dont have boolen we have 0,1 for this funtion _Bool
//in c22 we got bool as a buitin 
bool arm_detonator(int code){
    if (code==3){
        return true;
    }
    return false;
}
int main(void){
    bool armed = arm_detonator(3);
    if(armed){
        puts("missile armed");
    }
    else {
        puts("missile disarmed");
    }
    return 0;
}