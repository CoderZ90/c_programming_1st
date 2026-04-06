#include <stdio.h>

int main() {
    int distance, kilometre, metre;

    printf("Enter the distance: ");
    scanf("%d", &distance);

    kilometre = distance / 1000;
    metre = distance % 1000;

    printf("%d meter = %d Km and %d meters.\n", distance, kilometre, metre);

    return 0;
}