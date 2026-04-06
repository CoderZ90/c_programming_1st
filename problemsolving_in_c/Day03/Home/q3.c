#include <stdio.h>

int main() {
    // convert paisa to its equivalent rupee and paisa as per the following format
    // 550 paisa = 5 Rupee and 50 paisa
    int input, rupee, paisa;


    printf("Enter the amount: ");
    scanf("%d", &input);
    
    rupee = input / 100;
    paisa = input % 100;

    printf("%d paisa = %d Rupee and %d paisa\n", input, rupee, paisa);

    return 0;
}