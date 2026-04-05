/**
    1. Write a program display the sum of the digit of given number using recursion.
    2. WAP to add two complex numbers (real and imaginary) by passing structure to a function
    3. WAP to print the following pattern for n number of rows (n = 5)

    0
    1 0
    0 1 0
    1 0 1 0
    0 1 0 1 0
    1 0 1 0 1 0
*/

// 1. Write a program display the sum of the digit of given number using recursion.
#include <stdio.h>

int sumOfDigits(int n);

int main() {
    int num;

    printf("Enter the number: ");
    scanf("%d", &num);

    if (num  < 0) {
        num = -num;
    }

    printf("Sum of digits in %d = %d \n", num, sumOfDigits(num));

    return 0;
}

int sumOfDigits(int n) {
    // base case single digit
    if (n == 0) {
        return 0;
    }

    // recursive case: last digit + sum of remaining digits;
    return (n % 10) + sumOfDigits(n / 10);
}