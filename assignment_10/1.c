#include <stdio.h>

int main() {
    int a = 10;
    float b = 25.5;
    char c = 'A';

    int *p1 = &a;
    float *p2 = &b;
    char *p3 = &c;

    printf("int:   Value = %d, Address = %p, Value via * = %d\n", a, (void *)p1, *p1);
    printf("float: Value = %.2f, Address = %p, Value via * = %.2f\n", b, (void *)p2, *p2);
    printf("char:  Value = %c, Address = %p, Value via * = %c\n", c, (void *)p3, *p3);
}