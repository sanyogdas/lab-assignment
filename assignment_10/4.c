#include <stdio.h>

int main() {
    char cArr[3] = {'a', 'b', 'c'};
    int iArr[3] = {10, 20, 30};
    float fArr[3] = {1.1, 2.2, 3.3};
    int i;

    printf("Char array addresses (1 byte apart):\n");
    for (i = 0; i < 3; i++) {
        printf("&cArr[%d] = %p\n", i, (void *)&cArr[i]);
    }

    printf("\nInt array addresses (4 bytes apart):\n");
    for (i = 0; i < 3; i++) {
        printf("&iArr[%d] = %p\n", i, (void *)&iArr[i]);
    }

    printf("\nFloat array addresses (4 bytes apart):\n");
    for (i = 0; i < 3; i++) {
        printf("&fArr[%d] = %p\n", i, (void *)&fArr[i]);
    }
}