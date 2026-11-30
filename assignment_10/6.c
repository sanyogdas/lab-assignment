#include <stdio.h>

int* doubleArray(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        arr[i] = arr[i] * 2;
    }
    return arr;
}

int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int *res;
    int i;

    res = doubleArray(arr, 5);

    printf("Returned array elements: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", res[i]);
    }
    printf("\n");
}