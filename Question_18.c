#include <stdio.h>

int findLCM(int num1, int num2)
{
  int max = (num1 > num2) ? num1 : num2;

  while (1)
  {
    if (max % num1 == 0 && max % num2 == 0)
      return max;
    max++;
  }
}

int main()
{
  int num1, num2;

  printf("Enter two numbers: ");
  scanf("%d %d", &num1, &num2);

  printf("LCM of %d and %d is %d\n", num1, num2, findLCM(num1, num2));
  return 0;
}