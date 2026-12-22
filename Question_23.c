#include <stdio.h>
#include <math.h>

int main()
{

  int number, temp, remainder, digits[10], count = 0, result = 0;

  // Input
  printf("Enter a number: ");
  scanf("%d", &number);

  temp = number;

  // Store digits in array
  while (temp != 0)
  {
    digits[count++] = temp % 10;
    temp /= 10;
  }

  // Calculate Armstrong sum
  for (int i = 0; i < count; i++)
  {
    result += pow(digits[i], count);
  }

  // Check result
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