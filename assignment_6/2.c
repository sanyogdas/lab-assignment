#include <stdio.h>

int main() {
    int grid[50][50];
    int n, m, i, j, num = 1;
    int top, bottom, left, right;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &n, &m);

    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            grid[i][j] = num;
            num++;
        }
    }

    top = 0;
    bottom = n - 1;
    left = 0;
    right = m - 1;

    printf("Order of houses:\n");
    while (top <= bottom && left <= right) {
        for (i = left; i <= right; i++) {
            printf("%d ", grid[top][i]);
        }
        top++;

        for (i = top; i <= bottom; i++) {
            printf("%d ", grid[i][right]);
        }
        right--;

        if (top <= bottom) {
            for (i = right; i >= left; i--) {
                printf("%d ", grid[bottom][i]);
            }
            bottom--;
        }

        if (left <= right) {
            for (i = bottom; i >= top; i--) {
                printf("%d ", grid[i][left]);
            }
            left++;
        }
    }
    printf("\n");
}