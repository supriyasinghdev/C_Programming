#include <stdio.h>

// Function to perform addition
double add(double a, double b)
{
  return a + b;
}

// Function to perform subtraction
double subtract(double a, double b)
{
  return a - b;
}

// Function to perform multiplication
double multiply(double a, double b)
{
  return a * b;
}

// Function to perform division
double divide(double a, double b)
{
  return a / b;
}

int main()
{

  char operator;
  double num1, num2, result;

  printf("Enter an operator (+, -, *, /): ");
  scanf(" %c", &operator);

  printf("Enter two numbers: ");
  scanf("%lf %lf", &num1, &num2);

  // Use switch-case to call appropriate function
  switch (operator)
  {

  case '+':

    // Call addition function
    result = add(num1, num2);
    break;

  case '-':

    // Call subtraction function
    result = subtract(num1, num2);
    break;

  case '*':

    // Call multiplication function
    result = multiply(num1, num2);
    break;

  case '/':

    // Check for division by zero
    if (num2 != 0)
      result = divide(num1, num2);
    else
    {
      printf("Division by zero is not allowed.\n");
      return 0; // Exit program
    }
    break;

  default:

    // Handle invalid operator
    printf("Invalid operator.\n");
    return 0;
  }

  printf("Result: %.2lf\n", result);

  return 0;
}