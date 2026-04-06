// Addition of two integers and display the result.
#include <stdio.h>

int main() {
    int num1, num2, sum;

    printf("Enter number one: ");
    scanf("%d", &num1);
    
    printf("Enter number two: ");
    scanf("%d", &num2);

    sum = num1 + num2;
    printf("%d", sum);
    

    return 0;
}