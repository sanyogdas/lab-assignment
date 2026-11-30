#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[50], temp[100];

    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    if (strcmp(str1, str2) == 0) {
        printf("Both strings are equal.\n");
    } else if (strcmp(str1, str2) > 0) {
        printf("First string is greater than second string.\n");
    } else {
        printf("First string is smaller than second string.\n");
    }

    strcpy(temp, str1);
    strcat(temp, str2);
    printf("Concatenated string: %s\n", temp);
}