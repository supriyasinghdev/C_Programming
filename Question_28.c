#include <stdio.h>

int main()
{
  char operator, choice;
  double num1, num2;

  do
  {
    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operator);
    printf("Enter two numbers: ");
    scanf("%lf %lf", &num1, &num2);

    switch (operator)
    {
    case '+':
      printf("%.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
      break;
    case '-':
      printf("%.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
      break;
    case '*':
      printf("%.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
      break;
    case '/':
      if (num2 != 0)
        printf("%.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
      else
        printf("Division by zero is not allowed.\n");
      break;
    default:
      printf("Invalid operator.\n");
    }

    printf("Do you want to perform another calculation? (y/n): ");
    scanf(" %c", &choice);

  } while (choice == 'y' || choice == 'Y');

  return 0;
}