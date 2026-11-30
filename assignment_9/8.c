#include <stdio.h>
#include <string.h>

union Data {
    int i;
    float f;
    char str[4];
};

int main() {
    union Data d;

    printf("Size of union: %lu bytes\n\n", sizeof(d));

    d.i = 25;
    printf("Integer: %d\n", d.i);

    d.f = 14.5;
    printf("Float: %.2f\n", d.f);

    strcpy(d.str, "ABC");
    printf("String: %s\n", d.str);
}