#include <stdio.h>

void print(void (*fp)()) {
    fp();    
}

void outer(int x) {
    int y = 10;
    void inner() {
        printf("%d\n", x + y);
    }
    
    // Creating pointer to inner()
    void (*fp)() = &inner;
    
    // Passing fp pointer to other function
    print(fp);
}

int main() {
    
    // Calling enclosing function
    outer(5);
    return 0;
}

/*-----------------------execution flow------------------
main()
  |
  | outer(5)
  v
outer()
  |
  | x = 5
  | y = 10
  |
  | Defines inner()
  |
  | fp = inner
  |
  | print(fp)
  v
print()
  |
  | fp()
  v
Trampoline (if generated)
  |
  | Establish static chain
  v
inner()
  |
  | x + y
  | 5 + 10
  v
printf()
  |
  v
15

*/
