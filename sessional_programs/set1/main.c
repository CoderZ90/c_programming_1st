/**
    1. Write a C program to count the digit of a given number using recursion.
    2. WAP to calculate the difference between two time periods (Hour, Min & Sec) by passing structure to a function.
    3. WAP to print the following pattern for n number of rows (example given for n=6)
*/

// Write a C program to count the digit of a given number using recursion
#include <stdio.h>

int countDigits(int n);

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        num = -num;
    }

    printf("Number of digits in %d = %d \n", num, countDigits(num));

    return 0;
}

// recursive function to count digits
int countDigits(int n) {
    // Base Case: single digit number
    if (n/10 == 0) {
        return 1;
    }

    // count digits and recurse
    return 1 + countDigits(n / 10);
}