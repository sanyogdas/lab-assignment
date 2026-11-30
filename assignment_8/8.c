#include <stdio.h>

int findLCM(int a, int b) {
    int max;

    if (a > b) {
        max = a;
    } else {
        max = b;
    }

    while (1) {
        if (max % a == 0 && max % b == 0) {
            return max;
        }
        max++;
    }
}

int main() {
    int num1, num2;

    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);

    printf("LCM of %d and %d = %d\n", num1, num2, findLCM(num1, num2));
}