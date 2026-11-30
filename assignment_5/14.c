#include <stdio.h>

int main() {
    int arr[100];
    int n, i, j, temp;
    float sum = 0, mean, median;
    int mode, maxCount = 0, count;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    mean = sum / n;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    if (n % 2 != 0) {
        median = arr[n / 2];
    } else {
        median = (arr[(n / 2) - 1] + arr[n / 2]) / 2.0;
    }

    mode = arr[0];
    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mode = arr[i];
        }
    }

    printf("\nMean = %.2f\n", mean);
    printf("Median = %.2f\n", median);
    printf("Mode = %d\n", mode);
}