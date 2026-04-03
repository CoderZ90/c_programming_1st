#include <stdio.h>

int main() {
    // Array = a fixed size collection of elements of the same data type

    int numbers[] = {10, 20, 30, 40, 50};
    char grade[] = {'A', 'B', 'C', 'D', 'F'};
    char name[] = "Bro Code";

    // printf("%d", numbers[2]);
    // printf("%c", grade[2]);
    // printf("%c", name[2]);

    // display all elements of array
    // for (int i = 0; i < 5; i++) {
    //     printf("%c ", grade[i]);
    // }

    int size = sizeof(numbers) / sizeof(numbers[0]);

    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }


    return 0;
}