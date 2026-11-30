#include <stdio.h>

int main() {
    int arr1[100], arr2[100], unionArr[200], interArr[100];
    int n1, n2, uCount = 0, iCount = 0;

    printf("Enter number of elements in first array: ");
    scanf("%d", &n1);
    printf("Enter %d elements:\n", n1);
    for (int i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter number of elements in second array: ");
    scanf("%d", &n2);
    printf("Enter %d elements:\n", n2);
    for (int i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }

    for (int i = 0; i < n1; i++) {
        int duplicate = 0;
        for (int j = 0; j < uCount; j++) {
            if (arr1[i] == unionArr[j]) {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate) {
            unionArr[uCount++] = arr1[i];
        }
    }

    for (int i = 0; i < n2; i++) {
        int duplicate = 0;
        for (int j = 0; j < uCount; j++) {
            if (arr2[i] == unionArr[j]) {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate) {
            unionArr[uCount++] = arr2[i];
        }
    }

    for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n2; j++) {
            if (arr1[i] == arr2[j]) {
                // Ensure it isn't already added to interArr
                int alreadyAdded = 0;
                for (int k = 0; k < iCount; k++) {
                    if (interArr[k] == arr1[i]) {
                        alreadyAdded = 1;
                        break;
                    }
                }
                if (!alreadyAdded) {
                    interArr[iCount++] = arr1[i];
                }
                break;
            }
        }
    }

    printf("\nUnion of the two arrays:\n");
    for (int i = 0; i < uCount; i++) {
        printf("%d ", unionArr[i]);
    }

    printf("\n\nIntersection of the two arrays:\n");
    if (iCount == 0) {
        printf("No common elements.");
    } else {
        for (int i = 0; i < iCount; i++) {
            printf("%d ", interArr[i]);
        }
    }
    printf("\n");
}