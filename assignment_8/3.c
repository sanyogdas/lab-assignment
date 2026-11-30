#include <stdio.h>

void swapWithTemp(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

void swapWithoutTemp(int *a, int *b) {
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}

int main() {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    swapWithTemp(&x, &y);
    printf("After swap WITH temp: x = %d, y = %d\n", x, y);

    swapWithoutTemp(&x, &y);
    printf("After swap WITHOUT temp: x = %d, y = %d\n", x, y);
}