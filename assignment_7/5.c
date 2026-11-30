#include <stdio.h>

int main() {
    int a, b, c, n;
    int count = 0, num = 1;

    printf("Enter A, B, C and N: ");
    scanf("%d %d %d %d", &a, &b, &c, &n);

    while (count < n) {
        if (num % a == 0 || num % b == 0 || num % c == 0) {
            count++;
            if (count == n) {
                printf("X = %d\n", num);
                break;
            }
        }
        num++;
    }

    return 0;
}