#include <stdio.h>
#include <string.h>

int main() {
    char source[100], dest1[100], dest2[100];
    int i = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", source);

    strcpy(dest1, source);

    while (source[i] != '\0') {
        dest2[i] = source[i];
        i++;
    }
    dest2[i] = '\0';

    printf("Copied WITH strcpy:    %s\n", dest1);
    printf("Copied WITHOUT strcpy: %s\n", dest2);
}