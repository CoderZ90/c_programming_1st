/*
3. WAP to print the following pattern for n number of rows (example is given for n = 5)
    1
   1  1
  1  2  1
 1  3  3  1
1  4  6  4  1
*/

// val = val * (i - j) / (j + 1)

#include <stdio.h>

int main() {
    int n, i, j;
    int val;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        // print leading spaces
        for (j = 0; j < n - i; j++) {
            printf("  ");
        }

        // print values
        val = 1;
        for (j = 0; j <= i; j++) {
            printf("%4d", val);
            val = val * (i-j) / (j + 1); // calculate next value
        }

        printf("\n");
    }

    return 0;
}