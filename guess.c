#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TRUE 1
#define FALSE 0
#define MIN_NUMBER 1
#define MAX_NUMBER 100
#define AVERAGE_TURNS 7
#define DEBUG TRUE   /* set to FALSE to hide the secret number */

int main(void) {
    char name[50];
    int secret, guess, turns = 0;
    int keepGoing = TRUE;

    /* Seed the random number generator, then pick the secret number */
    srand(time(NULL));
    secret = rand() % (MAX_NUMBER - MIN_NUMBER + 1) + MIN_NUMBER;

    /* Greet the player */
    printf("Hi, What is your name? ");
    scanf("%49s", name);
    printf("Nice to meet you %s. Let's play a game\n", name);

    if (DEBUG) {
        printf("(debug) the secret number is %d\n", secret);
    }

    /* Main game loop */
    while (keepGoing) {
        turns++;
        printf("turn %d) Please guess a number: ", turns);
        scanf("%d", &guess);

        if (guess > secret) {
            printf("too high\n");
        } else if (guess < secret) {
            printf("too low\n");
        } else {
            printf("you got it!\n");
            keepGoing = FALSE;
        }
    }

    /* Evaluate performance */
    printf("It took you %d turns. ", turns);
    if (turns < AVERAGE_TURNS) {
        printf("Great job, that's very good!\n");
    } else if (turns == AVERAGE_TURNS) {
        printf("That's about average.\n");
    } else {
        printf("That's a poor performance. Try again!\n");
    }

    return 0;
}
