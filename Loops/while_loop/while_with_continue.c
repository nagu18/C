#include <stdio.h>

int main() {
    int i = 0;

    while (i < 5) {
        i++; // Increment BEFORE continue to avoid an infinite loop

        if (i == 3) {
            continue;  //goes back to while loop
        }

        printf("%d ", i); // this code is not excuted : Skip the printf below when i is 3
    }

    return 0;
}