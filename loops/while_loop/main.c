#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {

    // int number = 0;

    // while(number <= 0) {
    //     printf("Enter a number greater than 0: ");
    //     scanf("%d", &number);
    // }

    // do while loop
    // do {
    
    //     printf("Enter a number greater than 0: ");
    //     scanf("%d", &number);
        
    // } while(number <= 0);


    // char name[50] = "";

    // printf("Enter Name: ");
    // fgets(name, sizeof(name), stdin);
    // name[strlen(name) - 1] = '\0';

    // while (strlen(name) == 0) {
    //     printf("Name is empty, Enter your name: ");
    //     fgets(name, sizeof(name), stdin);
    //     name[strlen(name) - 1] = '\0';
    // };

    // printf("Hello %s", name);

    bool isRunning = true;
    char response = '\0';

    while (isRunning) {
        printf("You are playing a game \n");
        printf("Continue? Yes or No: ");
        scanf(" %c", &response);

        if (response != 'Y' && response != 'y' ) {
            isRunning = false;
        }
    };

    printf("You exit the game");

    return 0;
}