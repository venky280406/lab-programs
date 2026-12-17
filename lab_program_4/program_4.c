#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
    struct node *prev;
};

struct node *head = NULL;

void insertbeginning(int item) {
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    if (head == NULL) {
        ptr->next = NULL;
        ptr->prev = NULL;
        ptr->data = item;
        head = ptr;
    } else {
        ptr->data = item;
        ptr->prev = NULL;
        ptr->next = head;
        head->prev = ptr;
        head = ptr;
    }
    printf("\nNode Inserted at beginning\n");
}

void insertlast(int item) {
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    struct node *temp;
    ptr->data = item;
    if (head == NULL) {
        ptr->next = NULL;
        ptr->prev = NULL;
        head = ptr;
    } else {
        temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = ptr;
        ptr->prev = temp;
        ptr->next = NULL;
    }
    printf("\nNode Inserted at end\n");
}

void insert_specified(int item) {
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    struct node *temp;
    int i, loc;
    printf("\nEnter the location: ");
    scanf("%d", &loc);
    temp = head;
    for (i = 0; i < loc; i++) {
        temp = temp->next;
        if (temp == NULL) {
            printf("\nCan't insert\n");
            return;
        }
    }
    ptr->data = item;
    ptr->next = temp->next;
    ptr->prev = temp;
    temp->next = ptr;
    if (ptr->next != NULL) {
        ptr->next->prev = ptr;
    }
    printf("\nNode Inserted\n");
}

void beginning_delete() {
    struct node *ptr;
    if (head == NULL) {
        printf("\nUNDERFLOW\n");
    } else if (head->next == NULL) {
        free(head);
        head = NULL;
        printf("\nNode Deleted\n");
    } else {
        ptr = head;
        head = head->next;
        head->prev = NULL;
        free(ptr);
        printf("\nNode Deleted\n");
    }
}

void last_delete() {
    struct node *ptr;
    if (head == NULL) {
        printf("\nUNDERFLOW\n");
    } else if (head->next == NULL) {
        free(head);
        head = NULL;
        printf("\nNode Deleted\n");
    } else {
        ptr = head;
        while (ptr->next != NULL) {
            ptr = ptr->next;
        }
        ptr->prev->next = NULL;
        free(ptr);
        printf("\nNode Deleted\n");
    }
}

void display() {
    struct node *ptr = head;
    if (head == NULL) {
        printf("\nList is empty\n");
        return;
    }
    printf("\nDoubly Linked List: NULL <-> ");
    while (ptr != NULL) {
        printf("%d <-> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}

int main() {
    int choice = 0, item;
    while (choice != 7) {
        printf("\n1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Insert at specified location\n");
        printf("4. Delete from beginning\n");
        printf("5. Delete from end\n");
        printf("6. Display\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &item);
                insertbeginning(item);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &item);
                insertlast(item);
                break;
            case 3:
                printf("Enter value: ");
                scanf("%d", &item);
                insert_specified(item);
                break;
            case 4:
                beginning_delete();
                break;
            case 5:
                last_delete();
                break;
            case 6:
                display();
                break;
            case 7:
                printf("\nExiting...\n");
                break;
            default:
                printf("\nInvalid choice\n");
        }
    }
    return 0;
}