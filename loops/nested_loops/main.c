#include <stdio.h>

int main() {
    // for(int i = 1; i <= 4; i++) {
    //     for (int j = 1; j <= 10; j++) {
    //         printf("%d ", j);
    //     }

    //     printf("\n");
    // }

    // mutliplication table
    // for (int i = 1; i <= 10; i++) {
    //     for (int j = 1; j <= 10; j++) {
    //         printf("%5d", i * j);
    //     }
    //     printf("\n");
    // }

    // ==== rectangles ====

    int rows = 0;
    int columns = 0;
    char symbol = '\0';

    printf("Enter the # of rows: ");
    scanf("%d", &rows);
    printf("Enter the # of columns: ");
    scanf("%d", &columns);
    printf("Enter the symbol: ");
    scanf(" %c", &symbol);

    for (int i = 0; i < rows; i++) {
            for (int i = 0; i < columns; i++) {
                printf("%c", symbol);
            }
            printf("\n");
    }

    return 0;
}