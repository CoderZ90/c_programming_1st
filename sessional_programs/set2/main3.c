/**
    3. WAP to print the following pattern for n number of rows (n = 5)

    0
    1 0
    0 1 0
    1 0 1 0
    0 1 0 1 0
    1 0 1 0 1 0
*/

#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 0; i <= n; i++) {
        for (j = 0; j <= i; j++) {
            if ((i + j) % 2 == 0) {
                printf("0 ");
            } else {
                printf("1 ");
            }
        }

        printf("\n");
    }

    return 0;
}