// Patter question q1
#include <stdio.h>

int main() {
    int n, a = 0;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++){
        a = (a * 2) + 1;
        printf("%d ", a);
    }

    return 0;
}