#include <stdio.h>

struct University {
    char name[100];
    char address[100];
    int nirfRank;
    int students;
    int faculty;
};

int main() {
    struct University u[10];
    int i, maxRank;

    for (i = 0; i < 10; i++) {
        printf("Enter details for University %d:\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", u[i].name);
        printf("Address: ");
        scanf(" %[^\n]", u[i].address);
        printf("NIRF Ranking: ");
        scanf("%d", &u[i].nirfRank);
        printf("Number of Students: ");
        scanf("%d", &u[i].students);
        printf("Number of Faculty Members: ");
        scanf("%d", &u[i].faculty);
    }

    printf("\nEnter maximum NIRF ranking to filter: ");
    scanf("%d", &maxRank);

    printf("\nUniversities with NIRF Rank <= %d\n", maxRank);
    for (i = 0; i < 10; i++) {
        if (u[i].nirfRank <= maxRank) {
            printf("Name: %s | Address: %s | Rank: %d | Students: %d | Faculty: %d\n",
                   u[i].name, u[i].address, u[i].nirfRank, u[i].students, u[i].faculty);
        }
    }
}