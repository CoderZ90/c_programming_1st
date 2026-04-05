/*
    1. Write a c program to find fibonacci series using recursion till n terms (user input n);
    2. WAP to add two distances (in inch and feet) by passing structure to a function
    3. WAP to print the following pattern for n number of rows (example is given for n = 5)
    1
   1  1
  1  2  1
 1  3  3  1
1  4  6  4  1
*/

/*
    1. Write a c program to find fibonacci series using recursion till n terms (user input n);
*/
#include <stdio.h>

int fibonacci(int n) {
    // base case
    if (n == 0) {
        return 0;
    }

    if (n == 1) {
        return 1;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonnaci Series: ");
    for (i = 0; i < n; i++) {
        printf("%d ", fibonacci(i));
    }

    printf("\n");

    return 0;
}

