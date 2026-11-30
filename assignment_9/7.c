#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s1 = {1, "Aarav", 91.0};
    struct Student s2 = {2, "Priya", 95.5};
    struct Student temp;

    printf("Before Swap:\n");
    printf("Student 1: %d %s %.2f\n", s1.roll, s1.name, s1.marks);
    printf("Student 2: %d %s %.2f\n\n", s2.roll, s2.name, s2.marks);

    temp = s1;
    s1 = s2;
    s2 = temp;

    printf("After Swap:\n");
    printf("Student 1: %d %s %.2f\n", s1.roll, s1.name, s1.marks);
    printf("Student 2: %d %s %.2f\n", s2.roll, s2.name, s2.marks);
}