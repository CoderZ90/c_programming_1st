#include <stdio.h>
#include <string.h>

int main() {
    // Array of Strings
    // char fruits[][10] = {"Apple", "Banana", "Coconut", "Pineapple"};
    // int size = sizeof(fruits) / sizeof(fruits[0]);
    // for(int i = 0; i < size; i++){
    //     printf("%s\n", fruits[i]);
    // }


    char name[4][20] = {0};
    // printf("Enter a name: ");
    // fgets(name[0], sizeof(name[0]), stdin);
    // name[0][strlen(name[0]) - 1] = '\0';

    int size = sizeof(name) / sizeof(name[0]);

    for (int i = 0; i < size; i++) {
        printf("Enter a name: ");
        fgets(name[i], sizeof(name[i]), stdin);
        name[i][strlen(name[i]) - 1] = '\0';
    }

    for (int i = 0; i < size; i++) {
        printf("%s\n", name[i]);
    }


    return 0;
}