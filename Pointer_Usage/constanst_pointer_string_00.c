#include <stdio.h>
int main()
{
char *cards = "JQK"; 
//here is the notes that the value cant be change becasue string 
//store in constants in memory 
char a_card = cards[2];
cards[2] = cards[1];//2-Q
cards[1] = cards[0];//1-j
cards[0] = cards[2];//0-Q
cards[2] = cards[1];//2-j
cards[1] = a_card;//1-j
puts(cards);
return 0;
}
