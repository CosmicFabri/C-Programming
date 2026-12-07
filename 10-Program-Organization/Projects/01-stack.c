/*
   1. Modify the stack example of Section 10.2 so that it stores characters
      instead of integers. Next, add a main function that asks the user to enter
      a series of parentheses and/or braces, then indicates whether or not
      they’re properly nested:

      Enter parentheses and/or braces: ((){}{()})
      Parentheses/braces are nested properly
*/

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define STACK_SIZE 100

char contents[STACK_SIZE];
int top = 0;

bool is_empty(void) { return top == 0; }

bool is_full(void) { return top == STACK_SIZE; }

void stack_overflow(void)
{
    printf("Stack overflow\n");
    exit(EXIT_SUCCESS);
}

void stack_underflow(void)
{
    printf("Stack underflow\n");
    exit(EXIT_SUCCESS);
}

void push(char c)
{
    if (is_full())
        stack_overflow();
    else
        contents[top++] = c;
}

char pop(void)
{
    if (is_empty())
        stack_underflow();
    else
        return contents[--top];
}

int main(void)
{
    printf("Enter parentheses and/or braces: ");
    char ch = getchar();

    while (ch != '\n')
    {
        switch (ch)
        {
        case '(':
        case '{':
            push(ch);
            break;

        case ')':
            if (pop() != '(')
            {
                printf("Parentheses/braces are NOT nested properly\n");
                exit(EXIT_SUCCESS);
            }
            break;

        case '}':
            if (pop() != '{')
            {
                printf("Parentheses/braces are NOT nested properly\n");
                exit(EXIT_SUCCESS);
            }
            break;

        default:
            break;
        }

        ch = getchar();
    }

    if (is_empty())
        printf("Parentheses/braces are nested properly\n");
    else
        printf("Parentheses/braces are NOT nested properly\n");

    return 0;
}