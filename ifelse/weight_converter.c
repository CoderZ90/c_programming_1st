#include <stdio.h>

int main() {
    int choice = 0;
    float kilograms = 0.0f;
    float pounds = 0.0f;

    printf("WEIGHT CONVERSION CALCULATOR \n");
    printf("1. Kilogram To Pounds \n");
    printf("2. Pounds To Kilograms \n");

    printf("Enter your choice (1 or 2): \n");
    scanf("%d", &choice);

    if (choice == 1) {
        // kg to pounds
        printf("Enter The Weight In Kilograms: ");
        scanf("%f", &kilograms);
        pounds = kilograms * 2.20462;

        printf("Converted Weight in pounds: %.2f", pounds);
    } else if (choice == 2) {
        // pounds to kg
        printf("Enter The Weight In Pounds: ");
        scanf("%f", &pounds);
        kilograms = pounds / 2.20462;

        printf("Converted Weight in kilogram: %.2f", kilograms);
    } else {
        printf("INVALID CHOICE");
    }
    

    return 0;
}