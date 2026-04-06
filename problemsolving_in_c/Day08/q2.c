#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("n = ");
    scanf("%d", &n);

    printf("factors are: \n");
    for(int i = 1; i < n; i++){
        if(n % i == 0){
            sum = sum + i;
            printf("%d ",sum);
        }
    }
    printf("\n");

    if(n == sum){
        printf("The given number is Perfect.\n");
    }
    else printf("The given number is not Perfect.\n");

    return 0;
}