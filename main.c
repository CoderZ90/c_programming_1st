#include <stdio.h>
// to work with boolean always include this header file
#include <stdbool.h>


int main() {
    // printf("hello world");

    // double pi = 3.1542334232;
    // double e = 2.323232323;

    // printf("%lf", pi);

    // char grade = 'A';
    // char symbol = '!';
    // char dollar = '$';

    // printf("Your grade is %c \n", grade);
    // printf("Your symbol is %c \n", symbol);
    // printf("Your currency is %c \n", dollar);

    // in string we dont have STRING but in c programming language we use an array of character

    // now we can store more than one character
    // char name[] = "Vulnerability"; 
    // char food[] = "Pizza"; 
    // char email[] = "brocode@gmail.com"; 

    // printf("Hello %s \n", name );
    // printf("food %s \n", food);
    // printf("email %s \n", email);

    // *BOOLEANS*

    bool isOnline = true;
    bool isOffline = false;

    printf("%d \n", isOnline);
    printf("%d \n", isOnline);

    if (isOnline) {
        printf("You are online");
    } else {
        printf("You are offline");
    }

    // int = whole numbers (4 bytes in modern systems)
    // float = single-precision decimal number (4 bytes)
    // double = double-precision decimal number (8 bytes)

    // char = single character (1 byte)
    // char[] = array of characters (size varies)
    // bool = true or false (1 byte, requires <stdbool.h>)

    return 0;
}