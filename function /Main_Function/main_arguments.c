#include <stdio.h>

int main(int argc, char *argv[]){
    printf("arguments : %d\n",argc);
    for(int i=0; i<argc; i++){
        printf("argc : %d = argv : %s\n",i,argv[i]); 
    }
    return 0;
}

// as per pointer arthimentics : argv[i] = *(argv + i)
