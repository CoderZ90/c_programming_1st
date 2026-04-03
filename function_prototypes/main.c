#include <stdio.h>
#include <stdbool.h>

// FUNCTION PROTOTYPE
void hello(char name[], int age); 
bool ageCheck(int age);

int main() {
    // function prototype = provides compiler w/ information about a functions name, returntype, and parameters before its acutal definition;

    hello("Spongeboob", 30);
    if (ageCheck(30)) {
        printf("YOU CAN WORK");
    } else {
        printf("you must be 16+");
    }

    return 0;
}

void hello(char name[], int age) {
    printf("Hello %s\n", name);
    printf("You are %d years old\n", age);
}

bool ageCheck(int age) {
    return age >= 18;
}