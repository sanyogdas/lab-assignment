#include <stdio.h>

void binary(int n) {
    int rem[32], i = 0, j;

    if (n == 0) {
        printf("Binary: 0\n");
        return;
    }

    while (n > 0) {
        rem[i] = n % 2;
        n = n / 2;
        i++;
    }

    printf("Binary: ");
    for (j = i - 1; j >= 0; j--) {
        printf("%d", rem[j]);
    }
    printf("\n");
}

void octal(int n) {
    int rem[32], i = 0, j;

    if (n == 0) {
        printf("Octal: 0\n");
        return;
    }

    while (n > 0) {
        rem[i] = n % 8;
        n = n / 8;
        i++;
    }

    printf("Octal: ");
    for (j = i - 1; j >= 0; j--) {
        printf("%d", rem[j]);
    }
    printf("\n");
}

void hex(int n) {
    char hex[32];
    int rem, i = 0, j;

    if (n == 0) {
        printf("Hexadecimal: 0\n");
        return;
    }

    while (n > 0) {
        rem = n % 16;
        if (rem < 10) {
            hex[i] = rem + 48;
        } else {
            hex[i] = rem + 55;
        }
        n = n / 16;
        i++;
    }

    printf("Hexadecimal: ");
    for (j = i - 1; j >= 0; j--) {
        printf("%c", hex[j]);
    }
    printf("\n");
}

int main() {
    int num;

    printf("Enter a decimal number: ");
    scanf("%d", &num);

    binary(num);
    octal(num);
    hex(num);
}