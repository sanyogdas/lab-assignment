#include <stdio.h>

int isPrime(int num) {
    int i;
    if (num <= 1) {
        return 0;
    }
    for (i = 2; i <= num / 2; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int n, count = 0, num = 2;

    printf("Enter how many prime numbers to display: ");
    scanf("%d", &n);

    printf("First %d prime numbers:\n", n);
    while (count < n) {
        if (isPrime(num) == 1) {
            printf("%d ", num);
            count++;
        }
        num++;
    }
    printf("\n");
}