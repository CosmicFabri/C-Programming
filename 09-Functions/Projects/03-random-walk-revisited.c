/*
   3. Modify Programming Project 9 from Chapter 8 so that it includes the
      following functions:

      void generate_random_walk(char walk[10][10]);
      void print_array(char walk[10][10]);

      main first calls generate_random_walk, which initializes the array
      to contain '.' characters and then replaces some of these charac-
      ters by the letters A through Z, as described in the original pro-
      ject. main then calls print_array to display the array on the
      screen.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIDE 10

void generate_random_walk(char walk[10][10]);
void print_array(char walk[10][10]);

int main(void)
{
    char walk[10][10];

    generate_random_walk(walk);
    print_array(walk);

    return 0;
}

void generate_random_walk(char walk[10][10])
{
    // Initializing rand seed
    srand(time(NULL));

    char letter = 'A';
    int direction, x = 0, y = 0;

    // Number of char codes, assuming
    // codes of A to Z are subsequent
    int num_codes = 'Z' - 'A';

    // Filling the walk with dots
    for (int i = 0; i < SIDE; i++)
        for (int j = 0; j < SIDE; j++)
            walk[i][j] = '.';

    // Generating the random walk
    while (letter <= num_codes + 'A')
    {
        // Break if all four directions are blocked
        if (walk[x][y - 1] != '.' && // top
            walk[x][y + 1] != '.' && // bottom
            walk[x - 1][y] != '.' && // left
            walk[x + 1][y] != '.'    // right
        )
            break;

        // Generate random direction (0-3)
        direction = rand() % 4;

        switch (direction)
        {
        // UP
        case 0:
            if (y == 0 || walk[x][y - 1] != '.')
            {
                letter--;
                break;
            }

            walk[x][--y] = letter;
            break;

        // RIGHT
        case 1:
            if (x == SIDE - 1 || walk[x + 1][y] != '.')
            {
                letter--;
                break;
            }

            walk[++x][y] = letter;
            break;

        // DOWN
        case 2:
            if (y == SIDE - 1 || walk[x][y + 1] != '.')
            {
                letter--;
                break;
            }

            walk[x][++y] = letter;
            break;

        // LEFT
        case 3:
            if (x == 0 || walk[x - 1][y] != '.')
            {
                letter--;
                break;
            }

            walk[--x][y] = letter;
            break;

        default:
            break;
        }

        letter++;
    }
}

void print_array(char walk[10][10])
{
    for (int i = 0; i < SIDE; i++)
    {
        for (int j = 0; j < SIDE; j++)
        {
            printf("%c ", walk[i][j]);
        }

        printf("\n");
    }
}