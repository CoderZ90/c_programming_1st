#include <stdio.h>
#include <string.h>

void happyBirthday(char name[], int age) {
    printf("\n Happy Birthday To You\n");
    printf("\n Happy Birthday To You\n");
    printf("\n Happy Birthday Dear %s\n", name);
    printf("\n Happy Birthday To You\n");
    printf("\n You are %d years old\n", age);
}

int main() {

    // FUNCTION ARE REUSABLE CODES it has parameters and arguments

    char name[50] = "";
    int age = 0;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    printf("Enter your age: ");
    scanf("%d", &age);

    happyBirthday(name, age);

    return 0;
}