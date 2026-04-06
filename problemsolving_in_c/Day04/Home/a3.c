#include <stdio.h>

// Structure to store time
typedef struct Time {
    int hours;
    int minutes;
    int seconds;
}Time;

Time addTimes(Time t1, Time t2) {
    Time sum;

    sum.seconds = t1.seconds + t2.seconds;
    sum.minutes = t1.minutes + t2.minutes;
    sum.hours = t1.hours + t2.hours;

    if (sum.seconds >= 60) {
        sum.seconds -= 60;
        sum.minutes++;
    }

    // Handle minutes overflow
    if (sum.minutes >= 60) {
        sum.minutes -= 60;
        sum.hours++;
    }

    return sum;
};

int main() {
    Time t1, t2, sum;
    printf("Enter Time 1 (HH MM SS): ");
    scanf("%d %d %d", &t1.hours, &t1.minutes, &t1.seconds);

    printf("Enter Time 2 (HH MM SS): ");
    scanf("%d %d %d", &t2.hours, &t2.minutes, &t2.seconds);

    sum = addTimes(t1, t2);

    printf("\nTime 1 : %02d:%02d:%02d\n", t1.hours, t1.minutes, t1.seconds);
    printf("Time 2 : %02d:%02d:%02d\n", t2.hours, t2.minutes, t2.seconds);
    printf("Addition : %02d:%02d:%02d\n", sum.hours, sum.minutes, sum.seconds);
}