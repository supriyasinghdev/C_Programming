#include <stdio.h>

// Recursive function to calculate GCD using
// Euclidean algorithm
int gcd(int a, int b)
{

  // Base case: if b becomes 0, GCD is a
  return (b == 0) ? a : gcd(b, a % b);
}

int main()
{
  int num1, num2, lcm;

  printf("Enter two numbers: ");
  scanf("%d %d", &num1, &num2);

  // Calculate LCM using formula:
  // LCM = (num1 × num2) / GCD(num1, num2)
  lcm = (num1 * num2) / gcd(num1, num2);

  // Print the result
  printf("LCM of %d and %d is %d\n", num1, num2, lcm);

  return 0;
}