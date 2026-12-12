#include <stdio.h>
int main(){
    int arr[]={13,4,5,6434,42};
    //elements of arr
    int s = sizeof(arr) / sizeof(arr[0]);
    printf("%d\n",s);
    for (int i = 0 ; i < s; i++){
    printf("pointer arthimetic %d : %d\n",i,*(arr+i));
    }
}