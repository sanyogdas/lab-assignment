#include <stdio.h>

int linearsearch(int arr[], int n, int key) {
    int i;
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int binarysearch(int arr[], int n, int key) {
    int low = 0, high = n - 1, mid;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == key) {
            return mid;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main() {
    int arr[100], n, key, i, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements (in sorted order for binary search): ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    pos = linearsearch(arr, n, key);
    if (pos != -1) {
        printf("Linear Search: Element found at index %d\n", pos);
    } else {
        printf("Linear Search: Element not found\n");
    }

    pos = binarysearch(arr, n, key);
    if (pos != -1) {
        printf("Binary Search: Element found at index %d\n", pos);
    } else {
        printf("Binary Search: Element not found\n");
    }
}