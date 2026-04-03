#include <stdio.h>
#include <string.h>

int main() {

    printf("===== USER INPUT ===== \n");

    int age = 0;
    float gpa = 0.0f;
    char grade = '\0';
    char name[30] = "";

    // *Taking User Input*
    printf("Enter Your Age: ");
    scanf("%d", &age);

    printf("Enter Your GPA: ");
    scanf("%f", &gpa);

    printf("Enter Your Grade: ");
    scanf(" %c", &grade);

    getchar();
    printf("Enter Your Name: ");
    // scanf("%s", &name);
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    // *Printing it*
    printf("%d\n", age);
    printf("%f\n", gpa);
    printf("%c\n", grade);
    printf("%s\n", name);

    return 0;
}