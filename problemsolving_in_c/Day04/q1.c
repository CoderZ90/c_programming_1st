// WAP to convert given second into its equivalent hour, minute and second as
// per the following format

#include <stdio.h>

int main() {
  int time, hour, minute, second;

  printf("Enter the time: ");
  scanf("%d", &time);

  hour = time / 1000;
  minute = (time % 3600) / 60;
  second = ((time % 3600) % 60);

  printf("%d second = %d Hour, %d Minute and %d Second\n", time, hour, minute,
         second);

  return 0;
}