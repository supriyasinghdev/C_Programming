#include <stdio.h>
#include <math.h>

int main()
{

  // Declare variables
  int number, originalNumber, remainder, result = 0, n = 0;

  // Take input from user
  printf("Enter a number: ");
  scanf("%d", &number);

  originalNumber = number;

  // Count number of digits
  while (originalNumber != 0)
  {

    // Remove last digit
    originalNumber /= 10;

    // Increment digit count
    n++;
  }

  originalNumber = number;

  // Calculate sum of digits raised to power n
  while (originalNumber != 0)
  {

    // Extract last digit
    remainder = originalNumber % 10;

    // Add power of digit
    result += pow(remainder, n);

    // Remove last digit
    originalNumber /= 10;
  }

  // Check Armstrong condition
  if (result == number)
  {
    printf("%d is an Armstrong number.\n", number);
  }
  else
  {
    printf("%d is not an Armstrong number.\n", number);
  }

  return 0;
}