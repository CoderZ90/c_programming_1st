//2. WAP to add two complex numbers (real and imaginary) by passing structure to a function


#include <stdio.h>

typedef struct {
    float real;
    float imag;
} Complex;

Complex addComplex(Complex c1, Complex c2) {
    Complex sum;

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    return sum;
}

int main() {
    Complex c1, c2, sum;

    printf("Enter Real And Imaginary Part Of Complex Number 1: ");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("Enter Real And Imaginary Part Of Complex Number 2: ");
    scanf("%f %f", &c2.real, &c2.imag);

    // add
    sum = addComplex(c1, c2);

    // display
    printf("\nComplex Number 1 : %.1f + %.1fi\n", c1.real, c1.imag);
    printf("Complex Number 2 : %.1f + %.1fi\n", c2.real, c2.imag);
    printf("Sum              : %.1f + %.1fi\n", sum.real, sum.imag);

    return 0;
}