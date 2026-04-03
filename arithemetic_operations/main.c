#include <stdio.h>

int main() {

    int x = 10;
    int y = 2;
    int z = 0;

    // z = x+y;
    // z = x-y;
    // z = x*y;
    // z = x/y;
    // z = x%y; //gives remainder
    // x++; // increase by one

    // Augmented Assignment Operators
    x += 7;
    x -= 3;
    x *= 2;
    x /= 2;

    printf("%d", x);

    return 0;
}