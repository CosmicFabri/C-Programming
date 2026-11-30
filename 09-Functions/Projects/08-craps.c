/*
   8. See description of the problem in the book (extensive).
*/

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int roll_dice(void);
bool play_game(void);

void clear_input_buffer(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
    {
        // Discard leftover characters
    }
}

int main(void)
{
    bool result;
    char continue_playing = 'y';
    int wins = 0, loses = 0;

    result = play_game();

    while (continue_playing == 'y')
    {
        result = play_game();
        result ? wins++ : loses++;

        printf("Play again? ");
        continue_playing = tolower(getchar());
        clear_input_buffer();
    }

    printf("Wins: %d  Losses: %d\n", wins, loses);

    return 0;
}

int roll_dice(void)
{
    srand(time(NULL));

    int dice_1 = (rand() % 6) + 1;
    int dice_2 = (rand() % 6) + 1;

    return dice_1 + dice_2;
}

bool play_game(void)
{
    int result = roll_dice();

    if (result == 2 || result == 3 || result == 12)
    {
        printf("You rolled %d; you lose!\n", result);
        return false;
    }

    int point = result;

    printf("Your point is %d\n", point);

    while (true)
    {
        result = roll_dice();

        printf("You rolled %d\n", result);

        if (result == 7)
        {
            printf("You lose!\n");
            return false;
        }

        if (result == point)
        {
            printf("You win!\n");
            return true;
        }
    }
}