#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define START_TOKEN 101

/* Node structure */
struct Patient {
    int tokenNo;
    char name[50];
    struct Patient *next;
};

/* Queue pointers */
struct Patient *front = NULL;
struct Patient *rear = NULL;

/* Patient count and token number */
int patientCount = 0;
int nextToken = START_TOKEN;

/* Function to add a patient to the Queue (Enqueue) */
void enqueue() {
    struct Patient* newNode = (struct Patient*)malloc(sizeof(struct Patient));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    
    newNode->tokenNo = nextToken++;
    
    printf("\nEnter Patient Name: ");
    /* The space before %[^\n]s tells scanf to ignore leading whitespace */
    scanf(" %[^\n]s", newNode->name);
    newNode->next = NULL;

    if (rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    
    patientCount++;
    printf("Patient registered successfully!\n");
    printf("Token Number: %d\n", newNode->tokenNo);
}

/* Function to call the next patient (Dequeue) */
void dequeue() {
    if (front == NULL) {
        printf("\n[Error] The queue is currently empty. No patients to call.\n");
        return;
    }
    
    struct Patient* temp = front;
    printf("\nCalling Patient:\n");
    printf("Token: %d\n", temp->tokenNo);
    printf("Name : %s\n", temp->name);
    printf("Please proceed to the consultation room.\n");
    
    front = front->next;
    
    if (front == NULL) {
        rear = NULL;
    }
    
    free(temp);
    patientCount--;
}

/* Function to display the Queue */
void display() {
    if (front == NULL) {
        printf("\nCurrent Queue: Empty\n");
        return;
    }
    
    struct Patient* temp = front;
    printf("\nCurrent Queue:\n");
    while (temp != NULL) {
        printf("[%d - %s] -> ", temp->tokenNo, temp->name);
        temp = temp->next;
    }
    printf("NULL\n");
}

/* Function to display waiting patient count */
void count() {
    printf("\nNumber of waiting patients: %d\n", patientCount);
}

int main() {
    int choice;
    
    while (1) {
        printf("\n========================================\n");
        printf("     HOSPITAL PATIENT QUEUE SYSTEM\n");
        printf("========================================\n");
        printf("1. Register Patient\n");
        printf("2. Call Next Patient\n");
        printf("3. View Queue\n");
        printf("4. View Waiting Patient Count\n");
        printf("5. Exit\n");
        printf("========================================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: count(); break;
            case 5: 
                printf("Exiting system...\n"); 
                exit(0);
            default: 
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}
