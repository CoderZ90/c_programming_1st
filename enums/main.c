/*
    Enums are user defined data type that consists of a set of named integer constants. it replaces number with readable names;
*/
#include <stdio.h>

typedef enum {
    SUNDAY, MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY
}Day;

int main() {

    Day today = TUESDAY;

    if (today == SUNDAY || today == SATURDAY) {
        printf("Its the weekend");
    } else {
        printf("Its NOT a weekend");
    }

    return 0;
}