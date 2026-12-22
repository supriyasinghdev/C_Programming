#include <stdio.h>

int main()
{

  // num1, num2 for storing the two input numbers
  // max for starting point to find LCM (greater
  // of the two numbers)
  int num1, num2, max;

  // Ask user to enter two numbers
  printf("Enter two numbers: ");
  scanf("%d %d", &num1, &num2);

  // Find the greater number using the ternary operator
  max = (num1 > num2) ? num1 : num2;

  // Loop starts from max and runs indefinitely
  // until LCM is found
  for (int i = max;; i++)
  {

    // Check if i is divisible by both numbers
    if (i % num1 == 0 && i % num2 == 0)
    {

      // If yes, i is the LCM
      printf("LCM of %d and %d is %d\n", num1, num2, i);

      // Exit loop after finding LCM
      break;
    }
  }

  return 0;
}