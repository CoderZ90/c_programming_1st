#include <stdio.h>

int main() {

    char choice = '\0';
    float fara = 0.0f;
    float cel = 0.0f;

    printf("TEMPERATURE CONVERSION\n");
    printf("C. Celsius To Faranheit\n");
    printf("F. Faranheit to Celsius\n");
    printf("Is the temp in Celsius (C)!or Fahrenheit (F)?: \n");

    scanf("%c", &choice);

    if (choice == 'C' || "c") {
        // C to F
        printf("Enter the celsius: ");
        scanf("%f", &cel);

        fara = (cel * 9/5) + 32;
        printf("%.1f Celcius is equal to %.1f Faranheit", cel, fara);


    } else if (choice == 'F' || "f") {
        // F to C
        // C to F
        printf("Enter the Faranheit: ");
        scanf("%f", &fara);

        cel = (fara - 32) * 5/9;
        printf("%.1f Farnheit is equal to %.1f Celsius", fara, cel);
    } else {
        printf("ERROR");
    }


    return 0;
}