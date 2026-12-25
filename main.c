#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Coach {
    char name[20];
    struct Coach *prev;
    struct Coach *next;
};

struct Coach *head = NULL;

void addCoach() {
    struct Coach *newCoach;
    newCoach = (struct Coach *)malloc(sizeof(struct Coach));

    if (newCoach == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter coach name (e.g., S1, B1): ");
    scanf("%19s", newCoach->name);

    newCoach->prev = NULL;
    newCoach->next = NULL;

    if (head == NULL) {
        head = newCoach;
    } else {
        struct Coach *temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newCoach;
        newCoach->prev = temp;
    }

    printf("Coach added successfully!\n");
}

void displayCoaches() {
    struct Coach *temp = head;

    if (temp == NULL) {
        printf("No coaches available!\n");
        return;
    }

    printf("\nEngine");

    while (temp != NULL) {
        printf(" <-> [%s]", temp->name);
        temp = temp->next;
    }

    printf("\n");
}

void removeCoach() {
    char name[20];
    struct Coach *temp = head;

    printf("Enter coach name to remove: ");
    scanf("%19s", name);

    while (temp != NULL && strcmp(temp->name, name) != 0)
        temp = temp->next;

    if (temp == NULL) {
        printf("Coach not found!\n");
        return;
    }

    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);
    printf("Coach removed successfully!\n");
}

int main() {
    int choice;

    do {
        printf("\n=== RAILWAY COACH ORGANISER ===\n");
        printf("1. Add Coach\n");
        printf("2. Display Coaches\n");
        printf("3. Remove Coach\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) {
            case 1: addCoach(); break;
            case 2: displayCoaches(); break;
            case 3: removeCoach(); break;
            case 4: printf("Thank you!\n"); break;
            default: printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}