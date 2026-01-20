#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int secret, guess, attempts = 4;

    // Generate random number between 1 and 15
    srand(time(0));
    secret = (rand() % 15) + 1;

    printf("Guess the Number Game!\n");
    printf("I have chosen a number between 1 and 15.\n");
    printf("You have %d attempts.\n\n", attempts);

    for (int i = 1; i <= attempts; i++)
    {
        printf("Attempt %d: Enter your guess: ", i);
        scanf("%d", &guess);

        if (guess == secret)
        {
            printf("✔ Correct! You guessed the number in %d attempts.\n", i);
            return 0;
        }
        else if (guess < secret)
        {
            printf("Too low!\n");
        }

        else
        {
            printf("Too high!\n");
        }
    }

    printf("\n✖ You ran out of attempts! The correct number was %d.\n", secret);
    return 0;
}