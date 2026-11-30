#include <stdio.h>

struct Cricket_Team {
    char name[50];
    int age;
    float avgBatting;
};

int main() {
    struct Cricket_Team players[11];
    int i;

    for (i = 0; i < 11; i++) {
        printf("Enter details for Player-%d:\n", i + 1);
        printf("Name: ");
        scanf("%s", players[i].name);
        printf("Age: ");
        scanf("%d", &players[i].age);
        printf("Average Batting: ");
        scanf("%f", &players[i].avgBatting);
    }

    printf("\nTeam Details\n");
    for (i = 0; i < 11; i++) {
        printf("Player-%d:\n", i + 1);
        printf("Name: %s\n", players[i].name);
        printf("Age: %d\n", players[i].age);
        printf("Avg Batting: %.1f\n\n", players[i].avgBatting);
    }
}