#include <stdio.h>

void birthday(int *age);

int main() {

    int age = 30;
    int *pAge = &age;
    
    birthday(pAge);
    printf("You are %d years old", age);

    return 0;
}

void birthday(int *age) {
    // pass by reference
    (*age)++;
}