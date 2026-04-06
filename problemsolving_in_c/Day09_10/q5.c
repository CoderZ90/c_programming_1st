// Patter question q1
#include <stdio.h>

int main() {
    int n;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            printf("%2d", i);
        }

        printf("\n");
    }

    return 0;
}