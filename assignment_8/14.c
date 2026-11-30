#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int rollDice() {
    return (rand() % 6) + 1;
}

int main() {
    int i, roll;
    int score1 = 0, score2 = 0;

    srand(time(0));

    printf("--- Player 1's Turn ---\n");
    for (i = 1; i <= 3; i++) {
        roll = rollDice();
        printf("Roll %d: %d\n", i, roll);
        score1 = score1 + roll;
    }

    printf("\n--- Player 2's Turn ---\n");
    for (i = 1; i <= 3; i++) {
        roll = rollDice();
        printf("Roll %d: %d\n", i, roll);
        score2 = score2 + roll;
    }

    printf("\nTotal Score of Player 1: %d\n", score1);
    printf("Total Score of Player 2: %d\n", score2);

    if (score1 > score2) {
        printf("Winner: Player 1!\n");
    } else if (score2 > score1) {
        printf("Winner: Player 2!\n");
    } else {
        printf("Result: It's a Tie!\n");
    }
}