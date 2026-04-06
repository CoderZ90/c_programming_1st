// WAP to find the sum of alll digits of a three digit number
#include <stdio.h>

int sumOfDigits(int n) {
    // base condition
    if (n == 0) {
        return 0;
    }

    return (n % 10) + sumOfDigits(n / 10);
}

int main() {
    int num;

    printf("Enter The Number: ");
    scanf("%d", &num);

    if (num < 0) {
        num = -num;
    }

    printf("Sum of digits in %d = %d", num, sumOfDigits(num));

    return 0;
}

/*
    without recursion it can be written as


int main(){
    int num, digit, sum = 0;

    printf("Enter the number: ");
    scanf("%d", &num);

    for(int i = 0; i < 3 ; i++){
        digit = num % 10;
        sum = sum + digit;
        num = num / 10;
    }

    printf("Sum of digits is: %d.\n", sum);

    return 0;
}

*/