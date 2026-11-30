#include <stdio.h>

int main() {
    int arr[100];
    int size, n, i, j;

    printf("Size of array = ");
    scanf("%d", &size);

    printf("Elements = ");
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Number of positions to shift = ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        for (j = 0; j < size - 1; j++) {
            arr[j] = arr[j + 1];
        }
        arr[size - 1] = -1;
    }

    printf("Array after left shifting by %d positions:\n", n);
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}