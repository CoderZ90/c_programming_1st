// WAP TO TEST WHETHER A NUMBER IS ARMSTRONG NUMBER OR NOT
// A NUMBER IS SAID TO BE AN ARMSTRONG WHEN THE SUM OF THE CUBES OF ITS DIGIT IS EQUAL WITH THE ORIGINAL NUMBER

#include<stdio.h>

int main(){
    int num, temp, sum = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &num);
    
    temp = num;
    
    while(temp != 0){
        digit = temp % 10;
        sum = sum + (digit * digit * digit);
        temp = temp / 10;
    }
    if(num == sum){
        printf("The given number is Armstrong.\n");
    }
    else printf("The given number is not Armstrong.\n");

    return 0;
}