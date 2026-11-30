#include <stdio.h>

int main() {
    int bal[100];
    int x, i, j, posSum, negSum, diff;

    printf("Enter number of customers: ");
    scanf("%d", &x);

    printf("Enter %d balances: ", x);
    for (i = 0; i < x; i++) {
        scanf("%d", &bal[i]);
    }

    for (i = 0; i < x - 1; i++) {
        posSum = 0;
        negSum = 0;

        for (j = i + 1; j < x; j++) {
            if (bal[j] > 0) {
                posSum = posSum + bal[j];
            } else if (bal[j] < 0) {
                negSum = negSum + bal[j];
            }
        }

        diff = posSum + negSum;
        if (diff < 0) {
            diff = -diff;
        }

        bal[i] = diff;
    }

    bal[x - 1] = 0;

    printf("New balances:\n");
    for (i = 0; i < x; i++) {
        printf("%d ", bal[i]);
    }
    printf("\n");
}