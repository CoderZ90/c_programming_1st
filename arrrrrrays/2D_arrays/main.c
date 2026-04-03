// 2D Array = An Array of array = an array where each element is an array

#include <stdio.h>

int main() {

    // int numbers[][3] = {{1,2,3},
    //                     {4,5,6},
    //                     {7,8,9}};

    // printf("%d", numbers[0][0]);
    // printf("%d", numbers[0][1]);
    // printf("%d", numbers[0][2]);

    char numpad[][3] = {
        {'1', '2', '3'},
        {'4', '5', '6'}, 
        {'7', '8', '9'}, 
        {'*', '0', '#'}
    };

    for (int i = 0; i < 4; i++) { // rows
        for (int j = 0; j < 3; j++) { // columns
            printf("%c ", numpad[i][j]);
        };

        printf("\n");
    };


    return 0;
}