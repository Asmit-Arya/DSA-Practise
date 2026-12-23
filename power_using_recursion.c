// Calculates a number raised to a non-negative exponent using recursion.
#include <stdio.h>

int power(int base, int exponent)
{
 if (exponent == 0)
     return 1;

 return base * power(base, exponent - 1);
}

int main()
{
 int base;
 int exponent;

 printf("Enter the base and exponent: ");
 scanf("%d %d", &base, &exponent);

 if (exponent < 0) {
  printf("Please enter a appropriate exponent.\n");
 return 1;
    }

     printf("%d raised to %d = %d\n",
            base, exponent, power(base, exponent));


}
