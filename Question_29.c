#include <stdio.h>
// Required for atoi()
#include <stdlib.h>

int main()
{

  // String containing numeric characters
  char str[] = "12345";

  // atoi() converts string to integer
  int num = atoi(str);

  // Print converted integer value
  printf("Converted number: %d\n", num);

  return 0;
}