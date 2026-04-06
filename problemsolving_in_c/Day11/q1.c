// WAP to create an array that can store N integers and display the contents of the array;

#include <stdio.h>

int main() {
    int n;

    printf("Enter Array Size: ");
    scanf("%d", &n);

    int arr[n];
    
    for(int i = 0; i < n; i++){
        printf("Enter number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Array Contents are: \n");

    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    printf("\n");


    return 0;
}