#include <stdio.h>
#include <stdlib.h>

#define max 5
int front = -1, rear = -1;
int queue[max];

void insertion(int value);
void deletion();
void dis();

void main() {
    int value, choice;

    while (1) {
        printf("\n\n*** Queue Menu ***");
        printf("\n1. Insertion");
        printf("\n2. Deletion");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the value to be inserted: ");
                scanf("%d", &value);
                insertion(value);
                break;

            case 2:
                deletion();
                break;

            case 3:
                dis();
                break;

            case 4:
                exit(0);

            default:
                printf("\nWrong selection! Try again.");
        }
    }
}

void insertion(int value) {
    if (rear == max - 1) {
        printf("\nQueue is full!");
    } else {
        if (front == -1)
            front = 0;
        rear++;
        queue[rear] = value;
        printf("\nInserted %d successfully.", value);
    }
}

void deletion() {
    if (front == -1 || front > rear) {
        printf("\nQueue is empty!");
        front = rear = -1;
    } else {
        printf("\nDeleted element: %d", queue[front]);
        front++;
    }
}

void dis() {
    if (front == -1) {
        printf("\nQueue is empty!");
    } else {
        printf("\nQueue elements are: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
    }
}