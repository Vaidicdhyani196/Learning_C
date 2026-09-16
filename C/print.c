#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int secretNumber, guess, attempts = 0;
    const int maxAttempts = 7;

    srand((unsigned int)time(NULL));
    secretNumber = rand() % 100 + 1;

    printf("Welcome to Number Guessing Game!\n");
    printf("I have chosen a number between 1 and 100.\n");
    printf("You have %d attempts to guess it.\n\n", maxAttempts);

    while (attempts < maxAttempts) {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess < secretNumber) {
            printf("Too low! Try again.\n");
        } else if (guess > secretNumber) {
            printf("Too high! Try again.\n");
        } else {
            printf("Congratulations! You guessed the number %d in %d attempts.\n", secretNumber, attempts);
            return 0;
        }

        if (attempts == maxAttempts) {
            printf("Game over! The number was %d.\n", secretNumber);
            return 0;
        }
    }

    return 0;
}