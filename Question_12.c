#include <stdio.h>

int main()
{
  int year;

  printf("Enter a year: ");

  // Take year input from user
  scanf("%d", &year);

  // Check leap year using ternary operator
  (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0) ?

                                                          // If condition is true
      printf("%d is a leap year.", year)
                                                          :

                                                          // If condition is false
      printf("%d is not a leap year.", year);

  return 0;
}