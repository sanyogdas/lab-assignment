#include <stdio.h>

int main() {
    int arr[100], n, target;
    int low, high, mid, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements in ascending order:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &target);

    low = 0;
    high = n - 1;

    while (low <= high) {
        mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            printf("Element %d found at index %d (position %d).\n", target, mid, mid + 1);
            found = 1;
            break;
        } else if (arr[mid] < target) {
            low = mid + 1;  // Search the right half
        } else {
            high = mid - 1; // Search the left half
        }
    }

    if (found != 1) {
        printf("Element %d not found in the array.\n", target);
    }
}