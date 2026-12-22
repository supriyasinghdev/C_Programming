#include <stdio.h>

int main()
{

  char operator;
  double num1, num2;

  printf("Enter an operator (+, -, *, /): ");
  scanf("%c", &operator);

  printf("Enter two numbers: ");
  scanf("%lf %lf", &num1, &num2);

  // Check operator using if-else statements
  if (operator == '+')
  {

    // Perform addition
    printf("%.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
  }
  else if (operator == '-')
  {

    // Perform subtraction
    printf("%.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
  }
  else if (operator == '*')
  {

    // Perform multiplication
    printf("%.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
  }
  else if (operator == '/')
  {

    // Perform division (no zero check here)
    printf("%.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
  }
  else
  {

    // Handle invalid operator input
    printf("Invalid operator.\n");
  }

  return 0;
}