#include <stdio.h>

int findHCF(int a, int b) {
    int i, min, hcf = 1;

    if (a < b) {
        min = a;
    } else {
        min = b;
    }

    for (i = 1; i <= min; i++) {
        if (a % i == 0 && b % i == 0) {
            hcf = i;
        }
    }

    return hcf;
}

int main() {
    int num1, num2;

    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    printf("HCF of %d and %d = %d\n", num1, num2, findHCF(num1, num2));
}