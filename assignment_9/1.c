#include <stdio.h>

int main() {
    char names[3][50];
    int roll[3];
    float marks[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("Enter details for student %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", names[i]);
        printf("Roll Number: ");
        scanf("%d", &roll[i]);
        printf("Marks: ");
        scanf("%f", &marks[i]);
    }

    printf("\nStudent Records\n");
    for (i = 0; i < 3; i++) {
        printf("Name: %s | Roll No: %d | Marks: %.2f\n", names[i], roll[i], marks[i]);
    }
}