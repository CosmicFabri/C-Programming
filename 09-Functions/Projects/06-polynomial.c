/*
   6. Write a function that computes the value of the following polynomial:

      3x5 + 2x4 – 5x3 – x2 + 7x – 6

      Write a program that asks the user to enter a value for x, calls the
      function to compute the value of the polynomial, and then displays the
      value returned by the function.
*/

#include <stdio.h>

int polynomial(int x)
{
    int power_5 = x * x * x * x * x;
    int power_4 = x * x * x * x;
    int power_3 = x * x * x;
    int power_2 = x * x;

    return (3 * power_5) + (2 * power_4) - (5 * power_3) - power_2 + (7 * x) -
           6;
}

int main(void)
{
    int x;

    printf("Enter an integer value for x: ");
    scanf("%d", &x);

    printf("Polynomial evaluated on x: %d\n", polynomial(x));

    return 0;
}