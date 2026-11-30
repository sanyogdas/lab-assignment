#include <stdio.h>

int main() {
    int a[50][50];
    int r, c, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of %dx%d matrix:\n", r, c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nBoundary elements of the matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            if (i == 0 || i == r - 1 || j == 0 || j == c - 1) {
                printf("%d\t", a[i][j]);
            } else {
                printf("\t");
            }
        }
        printf("\n");
    }
}