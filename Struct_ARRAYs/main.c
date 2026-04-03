#include <stdio.h>

typedef struct {
    char model[20];
    int year;
    int price;
}Car;

int main() {

    Car cars[] = {
        {"bmw", 1998, 692388},
        {"Mustang", 2000, 6388},
        {"Tesla", 2025, 92382}
    };

    // Car car1 = {"bmw", 1998, 692388};
    // Car car2 = {"Mustang", 1432, 6388};
    // Car car3 = {"Tesla", 2025, 92382};

    int size = sizeof(cars) / sizeof(cars[0]);

    for (int i = 0; i < size; i++) {
            printf("%s %d $%d\n", cars[i].model, cars[i].year, cars[i].price);
    }
    return 0;
}