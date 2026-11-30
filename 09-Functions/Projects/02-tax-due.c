/*
   2. Modify Programming Project 5 from Chapter 5 so that it uses a function to
      compute the amount of income tax. When passed an amount of taxable in-
      come, the function will return the tax due.
*/

#include <stdio.h>

float tax_due(float income);

int main(void)
{
    printf("The tax due is: %.2f\n", tax_due(3000.00));

    return 0;
}

float tax_due(float income)
{
    float tax;

    if (income <= 750.00f)
        tax = income * .01f;
    else if (income <= 2250.00f)
        tax = 7.50f + income * .02f;
    else if (income <= 3750.00f)
        tax = 37.50f + income * .03f;
    else if (income <= 5250.00f)
        tax = 82.50f + income * .04f;
    else if (income <= 7000.00f)
        tax = 142.50f + income * .05f;
    else
        tax = 230.00f + income * .06f;

    return tax;
}