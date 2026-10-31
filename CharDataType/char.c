/*
The char data type is primarily used to store a single character.
Important: In C, characters are stored internally as integer values representing character codes.
For example, in ASCII-compatible environments:
Character	Integer value
'A'	            65
'B'	            66
'a'	            97
'0'	            48
' '	            32
*/
#include <stdio.h>
int main(void){
    char letter = 'A';
    char number = '7';
    printf("%c\n", letter);
    printf("%c\n", number);
    printf("%d\n" ,letter); //as we can see A=65
    printf("%d\n", number); //as we can see thisd str number 7 = 55
    return 0;
}