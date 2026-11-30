#include <stdio.h>

struct Address {
    char city[50];
    char state[50];
    int pincode;
};

struct Employee {
    int id;
    char name[50];
    float salary;
    struct Address addr;
};

int main() {
    struct Employee emp[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("Enter details for Employee %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%s", emp[i].name);
        printf("Salary: ");
        scanf("%f", &emp[i].salary);
        printf("City: ");
        scanf("%s", emp[i].addr.city);
        printf("State: ");
        scanf("%s", emp[i].addr.state);
        printf("Pincode: ");
        scanf("%d", &emp[i].addr.pincode);
    }

    printf("\nEmployees with Salary > 50,000\n");
    for (i = 0; i < 5; i++) {
        if (emp[i].salary > 50000) {
            printf("ID: %d | Name: %s | Salary: %.2f | Address: %s, %s - %d\n",
                   emp[i].id, emp[i].name, emp[i].salary,
                   emp[i].addr.city, emp[i].addr.state, emp[i].addr.pincode);
        }
    }
}