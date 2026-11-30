#include <stdio.h>

long long factorial(int num) {
    long long fact = 1;
    int i;
    for (i = 1; i <= num; i++) {
        fact = fact * i;
    }
    return fact;
}

long long nCr(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

long long power(int base, int exp) {
    long long result = 1;
    int i;
    for (i = 1; i <= exp; i++) {
        result = result * base;
    }
    return result;
}

double calculateProbability(int n, int r) {
    long long combinations = nCr(n, r);
    long long totalOutcomes = power(2, n);
    return (double)combinations / totalOutcomes;
}

int main() {
    int n, r, p, i;
    double prob, totalProb = 0.0;

    printf("Enter total number of students (n): ");
    scanf("%d", &n);

    printf("Enter number of possible committees to evaluate (p): ");
    scanf("%d", &p);

    for (i = 1; i <= p; i++) {
        printf("\nEnter committee size (r) for case %d: ", i);
        scanf("%d", &r);

        if (r < 0 || r > n) {
            printf("Invalid value of r! It must be between 0 and %d.\n", n);
        } else {
            prob = calculateProbability(n, r);
            totalProb = totalProb + prob;
            printf("Probability for r = %d: %.6lf\n", r, prob);
        }
    }

    if (p > 1) {
        printf("\nTotal combined probability across all %d cases: %.6lf\n", p, totalProb);
    }

    return 0;
}