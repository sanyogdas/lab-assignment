#include <stdio.h>

int fibonacci(int n) {
    if (n == 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

long factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

int main() {
    int n, fibTerm;
    long result;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Please enter a non-negative integer.\n");
    } else {
        fibTerm = fibonacci(n);
        result = factorial(fibTerm);

        printf("The %dth Fibonacci number is: %d\n", n, fibTerm);
        printf("Factorial of %d = %ld\n", fibTerm, result);
    }
}