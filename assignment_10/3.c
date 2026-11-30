#include <stdio.h>

int main() {
    int *pInt;
    char *pChar;
    float *pFloat;
    double *pDouble;

    printf("Size of int pointer:    %lu bytes\n", sizeof(pInt));
    printf("Size of char pointer:   %lu bytes\n", sizeof(pChar));
    printf("Size of float pointer:  %lu bytes\n", sizeof(pFloat));
    printf("Size of double pointer: %lu bytes\n", sizeof(pDouble));
}