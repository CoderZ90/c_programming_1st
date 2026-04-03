#include <stdbool.h>
#include <stdio.h>

int main() {

  float price = 10.00;
  bool isStudent = true;
  bool isSenior = true;

  // student = $9
  // senior = $8
  // student + senior = $7

  if (isStudent) {

    if (isSenior) {
      printf("20%c is applied for senior \n", 37);
      price *= 0.7;
    } else {
      printf("ONLY STUDENT DISCOUNT APPLIED \n");
      price *= 0.9;
    }
  } else {
    if (isSenior) {
      printf("20%c is applied for senior \n", 37);
      price *= 0.8;
    }
  }

  // if (isStudent) {
  //     printf("10%c discount is applied \n", 37);
  //     price *= 0.9;
  // } else if (isSenior) {
  //     printf("20%c is applied for senior \n", 37);
  //     price *= 0.8;
  // } else if (isSenior && isStudent) {
  //     printf("30%c discount applied (SENIOR AND STUDENT)\n", 37);
  //     price *= 0.3;
  // }

  printf("The price of a ticket is $%.2f: \n", price);

  return 0;
}