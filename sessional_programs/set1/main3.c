/**
    1. Write a C program to count the digit of a given number using recursion.
    2. WAP to calculate the difference between two time periods (Hour, Min & Sec) by passing structure to a function.
    3. WAP to print the following pattern for n number of rows (example given for n=6)
*/

// 3. WAP to print the following pattern for n number of rows (example given for n=6)
#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter Number Of Rows: ");
    scanf("%d", &n);

    // loop
    for (i = 1; i <= n ; i++) {
        if (i % 2 == 0) {
            // even :: print in reverse
            for (j = i; j >= 1; j--) {
                printf("%3d", j);
            }
        } else {
            // even :: print in order
            for (j = 1; j <= i; j++) {
                printf("%3d", j);
            }
        }

        printf("\n");
    }

    return 0;
}