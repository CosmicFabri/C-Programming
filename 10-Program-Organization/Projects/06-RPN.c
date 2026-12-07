/*
   6. Write a program that evaluates RPN expressions. The operands will be
      single-digit integers. The operators are +, –, *, /, and =. The = operator
      causes the top stack item to be displayed; afterwards, the stack is
      cleared and the user is prompted to enter another expression. The process
      continues until the user enters a character that is not an operator or
      operand.
*/

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

int top = 0;
int stack[MAX_SIZE];

bool is_empty(void) { return top == 0; }

bool is_full(void) { return top == MAX_SIZE; }

bool stack_underflow(void)
{
    printf("Not enough operands in expression\n");
    exit(EXIT_FAILURE);
}

bool stack_overflow(void)
{
    printf("Expression is too complex\n");
    exit(EXIT_FAILURE);
}

void push(int elem)
{
    if (is_full())
        stack_overflow();

    stack[top++] = elem;
}

int pop(void)
{
    if (is_empty())
        stack_underflow();

    return stack[--top];
}

// RPN operations prototypes
void evaluate_character(char ch);
void evaluate_operation(char operator);

int main(void)
{
    char ch; // Could be an operator or operand

    while (true)
    {
        printf("Enter an RPN expression: ");
        scanf(" %c", &ch);

        while (ch != '\n')
        {
            if (ch == '=')
            {
                printf("%d\n", pop());
                break;
            }

            evaluate_character(ch);
            scanf(" %c", &ch);
        }
    }

    return 0;
}

void evaluate_character(char ch)
{
    switch (ch)
    {
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case '0':
        push(atoi(&ch));
        break;

    case '+':
    case '-':
    case '*':
    case '/':
        evaluate_operation(ch);
        break;

    case '=':
        printf("%d\n", pop());
        break;

    default:
        exit(EXIT_SUCCESS);
        break;
    }
}

void evaluate_operation(char operator)
{
    int op1 = pop();
    int op2 = pop();

    int result;

    switch (operator)
    {
    case '+':
        result = op1 + op2;
        break;

    case '-':
        result = op1 - op2;
        break;

    case '*':
        result = op1 * op2;
        break;

    case '/':
        result = op1 / op2;
        break;
    }

    push(result);
}