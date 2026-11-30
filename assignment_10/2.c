#include <stdio.h>

int main() {
    int x = 50;
    int *ptr = &x;

    printf("Using %%p (standard pointer hex with 0x): %p\n", (void *)ptr);
    printf("Using %%x (unsigned hexadecimal):         %x\n", (unsigned int)(unsigned long)ptr);
    printf("Using %%u (unsigned decimal integer):     %u\n", (unsigned int)(unsigned long)ptr);
}