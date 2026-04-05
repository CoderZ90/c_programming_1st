/**
    1. Write a C program to count the digit of a given number using recursion.
    2. WAP to calculate the difference between two time periods (Hour, Min & Sec) by passing structure to a function.
    3. WAP to print the following pattern for n number of rows (example given for n=6)
*/

// 2. WAP to calculate the difference between two time periods (Hour, Min & Sec) by passing structure to a function.

#include <stdio.h>

// Structure to store time
struct Time {
    int hours;
    int minutes;
    int seconds;
};

struct Time timeDifference(struct Time t1, struct Time t2) {
    struct Time diff;

    // seconds
    diff.seconds = t1.seconds - t2.seconds;
    if (diff.seconds < 0) {
        diff.seconds += 60;
        t1.minutes--;
    }

    // minutes
    diff.minutes = t1.minutes - t2.minutes;
    if (diff.minutes < 0) {
        diff.minutes += 60;
        t1.hours--;
    }

    // hours
    diff.hours = t1.hours - t2.hours;
    return diff;
}

int main() {
    struct Time t1, t2, diff;

    printf("Enter Time 1 (HH MM SS): ");
    scanf("%d %d %d", &t1.hours, &t1.minutes, &t1.seconds);

    printf("Enter Time 2 (HH MM SS): ");
    scanf("%d %d %d", &t2.hours, &t2.minutes, &t2.seconds);

    diff = timeDifference(t1, t2);

    printf("\nTime 1 : %02d:%02d:%02d\n", t1.hours, t1.minutes, t1.seconds);
    printf("Time 2 : %02d:%02d:%02d\n", t2.hours, t2.minutes, t2.seconds);
    printf("Difference : %02d:%02d:%02d\n", diff.hours, diff.minutes, diff.seconds);

    return 0;
}