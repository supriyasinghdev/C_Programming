#include <stdio.h>
#include <string.h>
#include <math.h>

int main()
{

  int number, result = 0;

  printf("Enter a number: ");
  scanf("%d", &number);

  char str[20];

  // Convert number to string
  sprintf(str, "%d", number);

  // Get number of digits
  int len = strlen(str);

  // Process each digit from string
  for (int i = 0; i < len; i++)
  {

    // Convert char to int
    int digit = str[i] - '0';

    // Add power of digit
    result += pow(digit, len);
  }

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