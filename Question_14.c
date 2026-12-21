#include <stdio.h>

int main()
{
  int n, factorial = 1, i = 1;

  printf("Enter a positive integer: ");
  scanf("%d", &n);

  // Check if the entered number is negative
  if (n < 0)
  {

    // Factorial is not defined for negative numbers
    printf("Factorial is not defined for negative numbers.\n");
  }
  else
  {

    // Use while loop to calculate factorial from 1 to n
    while (i <= n)
    {

      // Multiply the current value of i with factorial
      factorial *= i;

      // Increment i by 1
      i++;
    }

    printf("Factorial of %d is %d\n", n, factorial);
  }

  return 0;
}