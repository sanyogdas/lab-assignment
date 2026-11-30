#include <stdio.h>

struct Point {
    int x;
    int y;
};

struct Point addPoints(struct Point p1, struct Point p2) {
    struct Point result;
    result.x = p1.x + p2.x;
    result.y = p1.y + p2.y;
    return result;
}

void displayPoint(struct Point p) {
    printf("Resultant Point: (%d, %d)\n", p.x, p.y);
}

int main() {
    struct Point a, b, sum;

    printf("Enter x and y for Point 1: ");
    scanf("%d %d", &a.x, &a.y);

    printf("Enter x and y for Point 2: ");
    scanf("%d %d", &b.x, &b.y);

    sum = addPoints(a, b);
    displayPoint(sum);
}