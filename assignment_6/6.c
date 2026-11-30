#include <stdio.h>

int main() {
    int a[50][50], b[50][50], ab[50][50], ba[50][50];
    int n, i, j, k, commute = 1;

    printf("Enter size of square matrices: ");
    scanf("%d", &n);

    printf("Enter elements of matrix A:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of matrix B:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            ab[i][j] = 0;
            ba[i][j] = 0;
            for (k = 0; k < n; k++) {
                ab[i][j] = ab[i][j] + a[i][k] * b[k][j];
                ba[i][j] = ba[i][j] + b[i][k] * a[k][j];
            }
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (ab[i][j] != ba[i][j]) {
                commute = 0;
                break;
            }
        }
        if (commute == 0) {
            break;
        }
    }

    if (commute == 1) {
        printf("\nMatrices A and B commute (A x B = B x A).\n");
    } else {
        printf("\nMatrices A and B do NOT commute (A x B != B x A).\n");
    }

    return 0;
}