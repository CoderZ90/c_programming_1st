#include <stdio.h>

int main() {
    int num, firstDigit, lastDigit, sum;

    printf("Enter the number: ");
    scanf("%d", &num);

    firstDigit = num / 100000;
    lastDigit = num % 10;
    sum = firstDigit + lastDigit;

    printf("Sum of digits is %d\n", sum);

    return 0;
}