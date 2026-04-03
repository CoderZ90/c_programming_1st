#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main() {

    // number guessing game
    srand(time(NULL));

    int guess = 0;
    int tries = 0;
    int min = 1;
    int max = 100;
    int answer = (rand() % (max - min + 1)) + min;

    printf("****NUMBER GUESSING GAME***** \n");
    do{
        printf("Guess a Number Between %d - %d: ", min, max);
        scanf("%d", &guess);
        tries++;

        if (guess < answer) {
            printf("TOO LOW \n");
        } else if (guess > answer) {
            printf("TOO HIGHT \n");
        } else {
            printf("Correct You Guessed it \n");
        }

    }while(guess != answer);

    printf("The answer is: %d \n", answer);
    printf("Took you: %d tries \n", tries);

    return 0;
}