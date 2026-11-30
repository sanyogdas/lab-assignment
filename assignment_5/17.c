#include <stdio.h>

int main() {
    int arr[100];
    int n, i;
    float sum = 0, mean, sqDiffSum = 0, variance;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    mean = sum / n;

    for (i = 0; i < n; i++) {
        sqDiffSum = sqDiffSum + (arr[i] - mean) * (arr[i] - mean);
    }

    variance = sqDiffSum / n;

    printf("\nMean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
}