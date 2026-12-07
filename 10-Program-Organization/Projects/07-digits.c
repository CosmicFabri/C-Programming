/*
   7. Write a program that prompts the user for a number and then displays the
      number, using characters to simulate the effect of a seven-segment
      display.
*/

#include <stdio.h>
#include <stdlib.h>

#define MAX_DIGITS 10

const int segments[10][7] = {{1, 1, 1, 1, 1, 1, 0},
                             {[1] = 1, [2] = 1},
                             {1, 1, [3] = 1, [4] = 1, [6] = 1},
                             {1, 1, 1, 1, [6] = 1},
                             {0, 1, 1, 0, 0, 1, 1},
                             {1, 0, 1, 1, 0, 1, 1},
                             {1, 0, 1, 1, 1, 1, 1},
                             {1, 1, 1},
                             {1, 1, 1, 1, 1, 1, 1},
                             {1, 1, 1, 1, 0, 1, 1}};

char digits[4][MAX_DIGITS * 4];

void clear_digits_array(void);
void process_digit(int digit, int position);
void print_digits_array(void);

int main(void)
{
    int position = 0;
    char digit;

    clear_digits_array();

    printf("Enter a number: ");
    digit = getchar();

    while (digit != '\n')
    {
        switch (digit)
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
            process_digit(atoi(&digit), position);
            position++;
            break;

        default:
            break;
        }

        digit = getchar();
    }

    print_digits_array();

    return 0;
}

void clear_digits_array(void)
{
    int rows = 4;
    int cols = MAX_DIGITS * 4;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            digits[i][j] = ' ';
        }
    }
}

void process_digit(int digit, int position)
{
    if (position > MAX_DIGITS - 1)
        return;

    digits[0][(position * 4) + 1] = segments[digit][0] ? '_' : ' ';
    digits[1][(position * 4) + 2] = segments[digit][1] ? '|' : ' ';
    digits[2][(position * 4) + 2] = segments[digit][2] ? '|' : ' ';
    digits[2][(position * 4) + 1] = segments[digit][3] ? '_' : ' ';
    digits[2][position * 4] = segments[digit][4] ? '|' : ' ';
    digits[1][position * 4] = segments[digit][5] ? '|' : ' ';
    digits[1][(position * 4) + 1] = segments[digit][6] ? '_' : ' ';
}

void print_digits_array(void)
{
    int rows = 4;
    int cols = MAX_DIGITS * 4;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%c", digits[i][j]);
        }
        
        printf("\n");
    }
}