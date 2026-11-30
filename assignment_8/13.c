#include <stdio.h>

int isPerfect(int num) {
    int i, sum = 0;

    if (num <= 1) {
        return 0;
    }

    for (i = 1; i <= num / 2; i++) {
        if (num % i == 0) {
            sum = sum + i;
        }
    }

    if (sum == num) {
        return 1;
    } else {
        return 0;
    }
}

void printFactors(int num) {
    int i;
    printf("Factors: ");
    for (i = 1; i <= num / 2; i++) {
        if (num % i == 0) {
            printf("%d", i);
            if (i < num / 2) {
                printf(" + ");
            }
        }
    }
    printf(" = %d\n", num);
}

int main() {
    int n;

    printf("Perfect numbers between 1 and 1000:\n\n");
    for (n = 1; n <= 1000; n++) {
        if (isPerfect(n) == 1) {
            printf("%d is a Perfect Number -> ", n);
            printFactors(n);
        }
    }
}