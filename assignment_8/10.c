#include <stdio.h>

int sumOfDigits(int n) {
    int sum = 0, rem;

    if (n < 0) {
        n = -n;
    }

    while (n > 0) {
        rem = n % 10;
        sum = sum + rem;
        n = n / 10;
    }

    return sum;
}

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    printf("Sum of digits = %d\n", sumOfDigits(num));
}