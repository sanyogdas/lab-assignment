#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s1 = {101, "Rohan", 88.5};
    struct Student s2;
    struct Student s3;

    s2 = s1;

    s3.roll = 102;
    strcpy(s3.name, s1.name);
    s3.marks = s1.marks;

    printf("Original (s1): Roll = %d, Name = %s, Marks = %.2f\n", s1.roll, s1.name, s1.marks);
    printf("Full Copy (s2): Roll = %d, Name = %s, Marks = %.2f\n", s2.roll, s2.name, s2.marks);
    printf("Partial Copy (s3): Roll = %d, Name = %s, Marks = %.2f\n", s3.roll, s3.name, s3.marks);
}