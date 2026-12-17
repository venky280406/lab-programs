#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

// a. Create a linked list
void create(int n) {
    struct node *ptr, *temp;
    int item, i;
    head = NULL;
    for (i = 0; i < n; i++) {
        ptr = (struct node *)malloc(sizeof(struct node));
        printf("Enter value for node %d: ", i + 1);
        scanf("%d", &item);
        ptr->data = item;
        ptr->next = NULL;
        if (head == NULL) {
            head = ptr;
        } else {
            temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = ptr;
        }
    }
    printf("\nLinked list created successfully.\n");
}

// b1. Delete first element
void beginning_delete() {
    struct node *ptr;
    if (head == NULL) {
        printf("\nUNDERFLOW (List is empty)\n");
    } else {
        ptr = head;
        head = head->next;
        free(ptr);
        printf("\nFirst node deleted\n");
    }
}

// b2. Delete a specified element (by value)
void specified_delete(int key) {
    struct node *temp = head, *prev = NULL;

    if (head == NULL) {
        printf("\nUNDERFLOW (List is empty)\n");
        return;
    }

    // If the head node itself holds the key to be deleted
    if (temp != NULL && temp->data == key) {
        head = temp->next;
        free(temp);
        printf("\nNode with value %d deleted\n", key);
        return;
    }

    // Search for the key to be deleted
    while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }

    // If key was not present in linked list
    if (temp == NULL) {
        printf("\nElement %d not found in the list\n", key);
        return;
    }

    // Unlink the node from linked list
    prev->next = temp->next;
    free(temp);
    printf("\nNode with value %d deleted\n", key);
}

// b3. Delete last element
void last_delete() {
    struct node *ptr, *prev;
    if (head == NULL) {
        printf("\nUNDERFLOW (List is empty)\n");
    } else if (head->next == NULL) {
        free(head);
        head = NULL;
        printf("\nOnly node of the list deleted\n");
    } else {
        ptr = head;
        while (ptr->next != NULL) {
            prev = ptr;
            ptr = ptr->next;
        }
        prev->next = NULL;
        free(ptr);
        printf("\nLast node deleted\n");
    }
}

// c. Display the contents of the linked list
void display() {
    struct node *ptr = head;
    if (head == NULL) {
        printf("\nList is empty\n");
        return;
    }
    printf("\nSingly Linked List: ");
    while (ptr != NULL) {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}

int main() {
    int choice = 0, item, n;
    while (choice != 6) {
        printf("\n--- Singly Linked List (Deletion) ---\n");
        printf("1. Create linked list\n");
        printf("2. Delete from beginning\n");
        printf("3. Delete specified element\n");
        printf("4. Delete from end\n");
        printf("5. Display\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter number of nodes to create: ");
                scanf("%d", &n);
                create(n);
                break;
            case 2:
                beginning_delete();
                break;
            case 3:
                printf("Enter the value to delete: ");
                scanf("%d", &item);
                specified_delete(item);
                break;
            case 4:
                last_delete();
                break;
            case 5:
                display();
                break;
            case 6:
                printf("\nExiting...\n");
                break;
            default:
                printf("\nInvalid choice\n");
        }
    }
    return 0;
}