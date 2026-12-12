#include <stdio.h>

int main(){
    int arr[5]={12,34,22,45,54};
/*
For Memory region	What is stored?
Stack ↓	Local variables, function call frames
Unused virtual address space Available for memory growth and mappings
Heap ↑	Dynamically allocated memory (malloc)
.bss	Uninitialized global/static variables
.data	Initialized global/static variables
.rodata	Read-only constants (typically)
.text	Function machine code
*/
