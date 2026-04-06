// WAP to test whether a number is ODD or even

#include <stdio.h>

int main() {
    int num;
    
    printf("Enter number: ");
    scanf("%d", &num);

    if (num % 2 == 0) {
        printf("EVEN");
    } else {
        printf("ODD");
    }


    return 0;
}