#include <stdio.h>

int main()
{
  int num1, num2, max;

  // Ask user to enter two numbers
  printf("Enter two numbers: ");
  scanf("%d %d", &num1, &num2);

  // Find the greater number using ternary operator
  max = (num1 > num2) ? num1 : num2;

  // Infinite loop (runs until LCM is found)
  while (1)
  {

    // Check if current number is divisible by both numbers
    if (max % num1 == 0 && max % num2 == 0)
    {

      // If yes, this is the LCM
      printf("LCM of %d and %d is %d\n", num1, num2, max);

      break; // Exit loop once LCM is found
    }

    // Increment max to check next number
    max++;
  }

  return 0;
}