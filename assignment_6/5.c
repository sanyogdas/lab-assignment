#include <stdio.h>

int main() {
    int a[50][50];
    int n, i, j, isDiagonal = 1;

    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    printf("Enter elements of %dx%d matrix:\n", n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i != j && a[i][j] != 0) {
                isDiagonal = 0;
                break;
            }
        }
        if (isDiagonal == 0) {
            break;
        }
    }

    if (isDiagonal == 1) {
        printf("\nThe given matrix is a Diagonal Matrix.\n");
    } else {
        printf("\nThe given matrix is NOT a Diagonal Matrix.\n");
    }
}