#include <stdio.h>

int main() {

    // Switch = an alternative to using many if else statements more effecient w/ fixed integers values;

    char dayOfWeek = '\0';

    printf("Enter Day Of Week (M, T, W, R, F, S, U): ");
    scanf("%c", &dayOfWeek);

    switch(dayOfWeek) {
        case 'M':
            printf("It is Monday");
            break;
        
        case 'T':
            printf("It is Tuesday");
            break;
        
        case 'W':
            printf("It is Wednesday");
            break;
        
        case 'R':
            printf("It is Thursday");
            break;
        
        case 'F':
            printf("It is Friday");
            break;
        
        case 'S':
            printf("It is Saturday");
            break;

        case 'U':
            printf("It is Sunday");
            break;

        default: 
            printf("Enter number between (1-7)");
    }

    return 0;
}