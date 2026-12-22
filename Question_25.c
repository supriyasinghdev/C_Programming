#include <stdio.h>

int main()
{

  // Declare variables for operator
  // and numbers
  char operator;
  double num1, num2;

  printf("Enter an operator (+, -, *, /): ");
  scanf("%c", &operator);

  // Take two numbers as input
  printf("Enter two numbers: ");
  scanf("%lf %lf", &num1, &num2);

  // Use switch-case to perform operation
  // based on operator
  switch (operator)
  {

  case '+':

    // Addition
    printf("%.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
    break;

  case '-':

    // Subtraction
    printf("%.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
    break;

  case '*':

    // Multiplication
    printf("%.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
    break;

  case '/':

    // Division (check for division by zero)
    if (num2 != 0)
      printf("%.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
    else
      printf("Division by zero is not allowed.\n");
    break;

  default:

    // Handle invalid operator
    printf("Invalid operator.\n");
  }

  return 0;
}