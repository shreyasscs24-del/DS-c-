#include <stdio.h>
#include <stdlib.h>


struct node {
    struct node *prev;
    int info;
    struct node *next;
};

struct node *insertleft(struct node *start, int item) {
    struct node *p;
    p = (struct node *)malloc(sizeof(struct node));

    p->info = item;
    p->prev = NULL;
    p->next = start;

    if (start != NULL)
        start->prev = p;

    start = p;
    return start;
}


struct node *deletell(struct node *start, int ele) {
    struct node *temp = start;

    if (start == NULL) {
        printf("List is empty\n");
        return start;
    }

 
    if (start->info == ele) {
        start = start->next;
        if (start != NULL)
            start->prev = NULL;
        free(temp);
        return start;
    }


    while (temp != NULL && temp->info != ele) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Element not found\n");
        return start;
    }

  
    temp->prev->next = temp->next;
    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);
    return start;
}


void display(struct node *start) {
    struct node *temp = start;

    if (start == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("Doubly Linked List: ");
    while (temp != NULL) {
        printf("%d <-> ", temp->info);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct node *start = NULL;
    int choice, item;

    while (1) {
        printf("\n--- Doubly Linked List Operations ---\n");
        printf("1. Insert node to the left\n");
        printf("2. Delete node by value\n");
        printf("3. Display list\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &item);
            start = insertleft(start, item);
            break;

        case 2:
            printf("Enter value to delete: ");
            scanf("%d", &item);
            start = deletell(start, item);
            break;

        case 3:
            display(start);
            break;

        case 4:
            exit(0);

        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}


