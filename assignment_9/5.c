#include <stdio.h>

struct Book {
    int id;
    char title[50];
    float price;
};

int main() {
    struct Book b1 = {501, "LetUsC", 350.0};
    struct Book *ptr;

    ptr = &b1;

    printf("Using Dot Operator:\n");
    printf("ID: %d | Title: %s | Price: %.2f\n\n", b1.id, b1.title, b1.price);

    printf("Using Arrow Operator:\n");
    printf("ID: %d | Title: %s | Price: %.2f\n", ptr->id, ptr->title, ptr->price);
}