
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define START_TOKEN 101

struct Patient {
    int tokenNo;
    char name[50];
    struct Patient *next;
};

struct Patient *front = NULL;
struct Patient *rear = NULL;

int patientCount = 0;
int nextToken = START_TOKEN;

/* Register Patient */
void enqueue() {
    struct Patient *newNode;

    newNode = (struct Patient *)malloc(sizeof(struct Patient));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->tokenNo = nextToken++;

    printf("\nEnter Patient Name: ");

    scanf(" %49[^\n]", newNode->name);

    newNode->next = NULL;

    if (rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }

    patientCount++;

    printf("\nPatient registered successfully!\n");
    printf("Token Number: %d\n", newNode->tokenNo);
}

/* Call Next Patient */
void dequeue() {
    struct Patient *temp;

    if (front == NULL) {
        printf("\nQueue is empty!\n");
        return;
    }

    temp = front;

    printf("\nCalling Patient:\n");
    printf("Token: %d\n", temp->tokenNo);
    printf("Name : %s\n", temp->name);

    front = front->next;

    if (front == NULL) {
        rear = NULL;
    }

    free(temp);
    patientCount--;

    printf("Patient called successfully!\n");
}

/* Display Queue */
void display() {
    struct Patient *temp;

    if (front == NULL) {
        printf("\nQueue is empty!\n");
        return;
    }

    temp = front;

    printf("\nCurrent Patient Queue:\n");

    while (temp != NULL) {
        printf("[%d - %s] -> ",
               temp->tokenNo, temp->name);

        temp = temp->next;
    }

    printf("NULL\n");
}

/* Display Patient Count */
void count() {
    printf("\nWaiting Patients: %d\n", patientCount);
}

/* Main Function */
int main() {
    int choice;

    while (1) {

        printf("\n====================================\n");
        printf("   HOSPITAL PATIENT QUEUE SYSTEM\n");
        printf("====================================\n");

        printf("1. Register Patient\n");
        printf("2. Call Next Patient\n");
        printf("3. View Queue\n");
        printf("4. View Waiting Patient Count\n");
        printf("5. Exit\n");

        printf("====================================\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("\nInvalid input! Enter a number.\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);

            continue;
        }

        switch (choice) {

            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                count();
                break;

            case 5:
                printf("\nExiting System...\n");

                while (front != NULL) {
                    struct Patient *temp = front;
                    front = front->next;
                    free(temp);
                }

                rear = NULL;
                return 0;

            default:
                printf("\nInvalid choice! Try again.\n");
        }
    }

    return 0;
}
