#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
};

struct node *start = NULL;


void insertFirst() {
    int item;
    printf("Enter item to insert at first: ");
    scanf("%d", &item);

    struct node *p = (struct node*)malloc(sizeof(struct node));
    p->info = item;
    p->next = NULL;


    if (start == NULL) {          
        start = p;
    } else {
        p->next = start;
        start = p;
    }
}


void insertEnd() {
    int item;
    printf("Enter item to insert at end: ");
    scanf("%d", &item);

    struct node *p = (struct node*)malloc(sizeof(struct node));
    p->info = item;
    p->next = NULL;

    if (start == NULL) {         
        start = p;
    } else {
        struct node *temp = start;
        while (temp->next != NULL)
            temp = temp->next;

        temp->next = p;
    }
}


void insertPosition() {
    int item, pos, i;
    printf("Enter position: ");
    scanf("%d", &pos);

    printf("Enter item to insert: ");
    scanf("%d", &item);

    struct node *p = (struct node*)malloc(sizeof(struct node));
    p->info = item;
    p->next = NULL;

    if (start == NULL || pos <= 1) {   
        p->next = start;
        start = p;
        return;
    }

    struct node *temp = start;
    for (i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        printf("Position out of range!\n");
        free(p);
        return;
    }

    p->next = temp->next;
    temp->next = p;
}


void deleteFirst() {
    if (start == NULL) {
        printf("List is empty!\n");
        return;
    }

    struct node *temp = start;
    start = start->next;
    free(temp);

    printf("First node deleted.\n");
} 


void deleteLast() {
    if (start == NULL) {
        printf("List is empty!\n");
        return;
    }

    if (start->next == NULL) {  
        free(start);
        start = NULL;
        printf("Last node deleted.\n");
        return;
    }

    struct node *temp = start;
    while (temp->next->next != NULL)
        temp = temp->next;

    free(temp->next);
    temp->next = NULL;

    printf("Last node deleted.\n");
}


void deleteSpecific() {
    int item;
    printf("Enter value to delete: ");
    scanf("%d", &item);

    if (start == NULL) {
        printf("List is empty!\n");
        return;
    }


    if (start->info == item) {
        struct node *temp = start;
        start = start->next;
        free(temp);
        printf("Node deleted.\n");
        return;
    }

    struct node *temp = start;
    while (temp->next != NULL && temp->next->info != item)
        temp = temp->next;

    if (temp->next == NULL) {
        printf("Element not found!\n");
        return;
    }

    struct node *del = temp->next;
    temp->next = del->next;
    free(del);

    printf("Node deleted.\n");
}


void display() {
    struct node *temp = start;

    if (temp == NULL) {
        printf("List is empty!\n");
        return;
    }

    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d ", temp->info);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int ch;

    do {
        printf("\n----- MENU -----\n");
        printf("1. Insert at First\n");
        printf("2. Insert at Position\n");
        printf("3. Insert at End\n");
        printf("4. Delete First Element\n");
        printf("5. Delete Specific Element\n");
        printf("6. Delete Last Element\n");
        printf("7. Display\n");
        printf("8. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: insertFirst(); break;
            case 2: insertPosition(); break;
            case 3: insertEnd(); break;
            case 4: deleteFirst(); break;
            case 5: deleteSpecific(); break;
            case 6: deleteLast(); break;
            case 7: display(); break;
            case 8: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }

    } while (ch != 8);

    return 0;
}