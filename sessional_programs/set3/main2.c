/*
    1. Write a c program to find fibonacci series using recursion till n terms (user input n);
    2. WAP to add two distances (in inch and feet) by passing structure to a function
    3. WAP to print the following pattern for n number of rows (example is given for n = 5)
    1
   1  1
  1  2  1
 1  3  3  1
1  4  6  4  1
*/

// 2. WAP to add two distances (in inch and feet) by passing structure to a function

#include <stdio.h>

typedef struct {
    int feet;
    float inch;
} Distance;

Distance addDistance(Distance d1, Distance d2) {
    Distance sum;

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12) {
        sum.inch -= 12;
        sum.feet++;
    }

    return sum;
}

int main() {
    Distance d1, d2, sum;

    printf("Enter the distance 1 (Feet and Inch): ");
    scanf("%d %f", &d1.feet, &d1.inch);

    printf("Enter the distance 2 (Feet and Inch): ");
    scanf("%d %f", &d2.feet, &d2.inch);

    sum = addDistance(d1, d2);

    // Display results
    printf("\nDistance 1 : %d feet %.1f inch\n", d1.feet, d1.inch);
    printf("Distance 2 : %d feet %.1f inch\n", d2.feet, d2.inch);
    printf("Sum        : %d feet %.1f inch\n", sum.feet, sum.inch);

    return 0;
}