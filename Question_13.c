#include <stdio.h>[]
int main()
{
  // n stores user input, factorial initialized to 1
  int n, factorial = 1;

  printf("Enter a positive integer: ");
  scanf("%d", &n);

  // Check if the number is negative
  if (n < 0)
  {

    // Factorial is not defined for negative numbers
    printf("Factorial is not defined for negative numbers.\n");
  }
  else
  {

    // Loop from 1 to n to calculate factorial
    for (int i = 1; i <= n; i++)
    {

      // Multiply the current value of i with factorial
      factorial *= i;
    }

    // Print the result
    printf("Factorial of %d is %d\n", n, factorial);
  }

  return 0;
}