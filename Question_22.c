#include <stdio.h>
#include <math.h>

// Recursive function to count digits
int countDigits(int number)
{

  // Base condtion, return 0 when number become 0
  if (number == 0)
    return 0;

  // Recursive case: divide 10 by the return
  // with addition of 1
  return 1 + countDigits(number / 10);
}

// Recursive function to calculate sum
int armstrongSum(int number, int power)
{

  if (number == 0)
    return 0;

  int digit = number % 10;

  return pow(digit, power) + armstrongSum(number / 10, power);
}

// Function to check Armstrong
int isArmstrong(int number)
{
  int n = countDigits(number);
  return (number == armstrongSum(number, n));
}

int main()
{

  int number;

  printf("Enter a number: ");
  scanf("%d", &number);

  if (isArmstrong(number))
  {
    printf("%d is an Armstrong number.\n", number);
  }
  else
  {
    printf("%d is not an Armstrong number.\n", number);
  }

  return 0;
}