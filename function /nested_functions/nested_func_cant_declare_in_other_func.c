#include <stdio.h>

//we can't dleclare func in main func : 

int main(){
    void func(){
        printf("hello");
    }
    func();
    return 0;
}

//defining the function inside another function is not possible in c 


+---------------------------+----------------------------+
| Compiler                  | Nested Functions           |
+---------------------------+----------------------------+
| GCC (GNU C)               | Supported as an extension  |
| Clang                     | Generally not supported    |
| MSVC                      | Not supported              |
| ISO C (C99, C11, C17, C23)| Not supported              |
+---------------------------+----------------------------+
