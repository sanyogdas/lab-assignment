#include <stdio.h>

int main() {
    int arr[100];
    int n, i, j, k, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nAll rotations:\n");

    for (i = 0; i < n; i++) {
        for (k = 0; k < n; k++) {
            printf("%d ", arr[k]);
        }
        printf("\n");

        temp = arr[0];

        for (j = 0; j < n - 1; j++) {
            arr[j] = arr[j + 1];
        }

        arr[n - 1] = temp;
    }
}