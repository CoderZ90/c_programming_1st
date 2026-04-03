#include <stdio.h>
#include <stdbool.h>

double cube(double num) {
    return num * num * num;
}

int square(int num) {
    int result = num * num;

    return result; //returns the value to func.
}

bool ageCheck(int age) {
    if (age >= 18) {
        return true;
    } else {
        return false;
    }
}

int getMax(int x, int y) {
    if (x >= y) {
        return x;
    } else {
        return y;
    }
}

int main() {

    int x = square(2);
    int y = square(3);
    int z = square(4);

    double cubedNum = cube(4.5);

    printf("%d\n", x);
    printf("%d\n", y);
    printf("%d\n", z);
    printf("%lf\n", cubedNum);

    int age = 20;

    if (ageCheck(age)) {
        printf("You are adult");
    } else {
        printf("You are a kid");
    }

    int max = getMax(5, 2);
    printf("Max: %d", max);

    return 0;
}