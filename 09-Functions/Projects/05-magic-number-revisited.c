/*
   5. Modify Programming Project 17 from Chapter 8 so that it includes the
      following functions:

      void create_magic_square(int n, char magic_square[n][n]);
      void print_magic_square(int n, char magic_square[n][n]);

      After obtaining the number n from the user, main will call
      create_magic_square, passing it an n × n array that is declared inside
      main. create_magic_square will fill the array with the numbers 1, 2, ...,
      n2 as described in the original project. main will then call
      print_magic_square, which will display the array in the format described
      in the original project.
*/

#include <stdio.h>

void create_magic_square(int n, int magic[n][n]);
void print_magic_square(int n, int magic[n][n]);

int main(void)
{
    int n;

    printf("This program creates a magic square of a specified n.\n");
    printf("The n must be an odd number between 1 and 99.\n");

    printf("Enter n of magic square: ");
    scanf("%d", &n);

    if (n % 2 == 0 || n > 99)
        return 0;

    int magic[n][n];

    create_magic_square(n, magic);
    print_magic_square(n, magic);

    return 0;
}

void create_magic_square(int n, int magic[n][n])
{
    int x, y;

    // Middle of row 0
    x = 0;
    y = (n / 2);

    // Empty initializing magic to 0
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            magic[i][j] = 0;

    // Filling the magic square
    for (int i = 1; i <= n * n; i++)
    {
        if (x < 0)
            x = n - 1;

        if (x >= n)
            x %= n;

        if (y >= n)
            y = 0;

        if (y < 0)
            y = n - 1;

        if (magic[x][y] != 0)
        {
            x += 2;
            y--;
            i--;
            continue;
        }

        magic[x][y] = i;

        x--;
        y++;
    }
}

void print_magic_square(int n, int magic[n][n])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%4d", magic[i][j]);
        }

        printf("\n");
    }
}