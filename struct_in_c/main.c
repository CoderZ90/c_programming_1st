#include <stdio.h>
#include <stdbool.h>
#include <string.h>

typedef struct {
    char name[30];
    int age;
    float gpa;
    bool isFullTime;
}Student;

void printStudent(Student student);

int main() {
    Student student1 = {
        "Spongebob",
        30,
        9.8,
        true
    };

    Student student4 = {0};

    strcpy(student4.name, "Sandy");
    student4.age = 27;
    student4.gpa = 9.2;
    student4.isFullTime = true;

    printStudent(student4);

    return 0;
}

void printStudent(Student student) {
    printf("%s\n", student.name);
    printf("%d\n", student.age);
    printf("%.2f\n", student.gpa);
    printf("%s\n", (student.isFullTime) ? "Yes" : "No");
}