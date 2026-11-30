#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void guessNumber(int secret) {
    int guess;

    printf("Enter your guess (1-100): ");
    scanf("%d", &guess);

    if (guess == secret) {
        printf("Correct! You guessed the secret number %d!\n", secret);
        return;
    } else if (guess > secret) {
        printf("Too High! Try again.\n\n");
        guessNumber(secret);
    } else {
        printf("Too Low! Try again.\n\n");
        guessNumber(secret);
    }
}

int main() {
    int secretNumber;

    srand(time(0));
    secretNumber = (rand() % 100) + 1;

    printf("--- Number Guessing Game ---\n");
    guessNumber(secretNumber);

    return 0;
}