#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;
struct node *head2 = NULL;

// Helper function to create a linked list
struct node* create_list(int n) {
    struct node *list_head = NULL, *ptr, *temp;
    int item, i;
    for (i = 0; i < n; i++) {
        ptr = (struct node *)malloc(sizeof(struct node));
        printf("Enter value for node %d: ", i + 1);
        scanf("%d", &item);
        ptr->data = item;
        ptr->next = NULL;
        if (list_head == NULL) {
            list_head = ptr;
        } else {
            temp = list_head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = ptr;
        }
    }
    return list_head;
}

// Helper function to display a linked list
void display(struct node *start) {
    struct node *ptr = start;
    if (start == NULL) {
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

// 1. Sort the linked list (Ascending order)
void sort_list() {
    struct node *i, *j;
    int temp;

    if (head == NULL) {
        printf("\nList is empty\n");
        return;
    }
    for (i = head; i != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
    printf("\nList sorted\n");
}

// 2. Reverse the linked list
void reverse_list() {
    struct node *prev = NULL, *curr = head, *next = NULL;

    if (head == NULL) {
        printf("\nList is empty\n");
        return;
    }
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
    printf("\nList reversed\n");
}

// 3. Concatenate two linked lists
struct node* concatenate(struct node* head1, struct node* head2) {
    if (head1 == NULL)
        return head2;
    if (head2 == NULL)
        return head1;

    struct node* temp = head1;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = head2;
    return head1;
}

int main() {
    int choice = 0, n;
    while (choice != 6) {
        printf("\n--- Singly Linked List Operations ---\n");
        printf("1. Create first linked list\n");
        printf("2. Sort the linked list\n");
        printf("3. Reverse the linked list\n");
        printf("4. Create second list & Concatenate\n");
        printf("5. Display list\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter number of nodes for first list: ");
                scanf("%d", &n);
                head = create_list(n);
                printf("\nFirst list created.\n");
                break;
            case 2:
                sort_list();
                break;
            case 3:
                reverse_list();
                break;
            case 4:
                printf("Enter number of nodes for second list: ");
                scanf("%d", &n);
                head2 = create_list(n);
                head = concatenate(head, head2);
                head2 = NULL; // Clear head2 since it is now attached to head
                printf("\nLists concatenated successfully.\n");
                break;
            case 5:
                display(head);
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