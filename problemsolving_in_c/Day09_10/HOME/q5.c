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
            // odd :: print in order
            for (j = 1; j <= i; j++) {
                printf("%3d", j);
            }
        }

        printf("\n");
    }

    return 0;
}