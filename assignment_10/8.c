#include <stdio.h>
#include <stdlib.h>

int main() {
    int *p1, *p2;
    int i;

    p1 = (int *)malloc(3 * sizeof(int));
    printf("malloc default values (garbage): ");
    for (i = 0; i < 3; i++) {
        printf("%d ", p1[i]);
    }
    printf("\n");

    p2 = (int *)calloc(3, sizeof(int));
    printf("calloc default values (zero):    ");
    for (i = 0; i < 3; i++) {
        printf("%d ", p2[i]);
    }
    printf("\n");

    for (i = 0; i < 3; i++) {
        p2[i] = (i + 1) * 10;
    }

    p2 = (int *)realloc(p2, 5 * sizeof(int));
    p2[3] = 40;
    p2[4] = 50;

    printf("After realloc to 5 elements:     ");
    for (i = 0; i < 5; i++) {
        printf("%d ", p2[i]);
    }
    printf("\n");

    free(p1);
    free(p2);
}