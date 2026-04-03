#include <stdio.h>

int main() {

    // *format specifiers*
    // Special tokesn that begin with a % symbol followed by a character taht specifies the data type and optional modifiers width precifision and flags they control how data is displayed or interpreted

    int age = 25;
    float price = 19.99;
    double pi = 3.1415926535;
    char currency = '$';
    char name[] = "Bro Code";

    printf("%d \n", age);
    printf("%f \n", price);
    printf("%lf \n", pi);
    printf("%c \n", currency);
    printf("%s \n", name);

    // width 
    int num1 = 1;
    int num2 = 10;
    int num3 = 100;

    // - (left justifies) and number controls width
    printf("%04d \n", num1);
    printf("%04d \n", num2);
    printf("%04d \n", num3);

    // precision
    printf("PRECISION \n\n");
    
    float price1 = 19.99;
    float price2 = 1.50;
    float price3 = -100.00;

    printf("%.1f \n", price1);
    printf("%.2f \n", price2);
    printf("%.2f \n", price3);


    return 0;
}