#include <stdio.h>

static int integerPower(int base, int exponent)
{
  int result = 1;

  while (exponent > 0)
  {
    result *= base;
    exponent--;
  }

  return result;
}

int main()
{

  int number, temp, digits[10], count = 0, result = 0;

  // Input
  printf("Enter a number: ");
  scanf("%d", &number);

  temp = number;
  if (temp == 0)
  {
    digits[count++] = 0;
  }

  // Store digits in array
  while (temp > 0)
  {
    digits[count++] = temp % 10;
    temp /= 10;
  }

  // Calculate Armstrong sum
  for (int i = 0; i < count; i++)
  {
    result += integerPower(digits[i], count);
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