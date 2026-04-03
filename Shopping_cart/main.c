#include <stdio.h>
#include <string.h>

int main() {

    // Shopping Cart

    char item[50] = "";
    float price = 0.0f;
    int qty = 0;
    char currency = '$';
    float total = 0.0f;

    // user inputs
    printf("What item would you like to buy: ");
    fgets(item, sizeof(item), stdin);
    item[strlen(item) - 1] = '\0';

    printf("What is the price: ");
    scanf("%f", &price);

    printf("Quantity: ");
    scanf("%d", &qty);


    total = price * qty;

    printf("\nYou have bought %d %s/s\n", qty, item);
    printf("Total: %c%.2f", currency, total);

    return 0;
}