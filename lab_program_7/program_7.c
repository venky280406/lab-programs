#include <stdio.h>
#include <stdlib.h>

/* Node of a doubly linked list */
struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *head = NULL;

/* Allocate and initialise a new node */
struct node *getnode(int item)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    if (ptr == NULL)
    {
        printf("\nOVERFLOW (memory not available)\n");
        return NULL;
    }
    ptr->data = item;
    ptr->prev = NULL;
    ptr->next = NULL;
    return ptr;
}

/* Insert at the end (used while creating the list) */
void insertlast(int item)
{
    struct node *ptr = getnode(item), *temp;
    if (ptr == NULL)
        return;

    if (head == NULL)
        head = ptr;
    else
    {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = ptr;
        ptr->prev = temp;
    }
}

/* a. Create a doubly linked list of n nodes */
void create()
{
    int n, i, item;

    if (head != NULL)
    {
        printf("\nList already exists. Delete its nodes or restart to create a new one.\n");
        return;
    }
    printf("\nEnter number of nodes: ");
    if (scanf("%d", &n) != 1 || n <= 0)
    {
        printf("Invalid number of nodes\n");
        while (getchar() != '\n');
        return;
    }
    for (i = 1; i <= n; i++)
    {
        printf("Enter value for node %d: ", i);
        scanf("%d", &item);
        insertlast(item);
    }
    printf("\nList created with %d node(s)\n", n);
}

/* b. Insert a new node to the left of the node having value 'key' */
void insert_left()
{
    int key, item;
    struct node *cur, *ptr;

    if (head == NULL)
    {
        printf("\nList is empty\n");
        return;
    }
    printf("\nEnter the value of the node to whose left you want to insert: ");
    scanf("%d", &key);

    cur = head;
    while (cur != NULL && cur->data != key)
        cur = cur->next;

    if (cur == NULL)
    {
        printf("\nNode with value %d not found. Can't insert\n", key);
        return;
    }

    printf("Enter the new value: ");
    scanf("%d", &item);
    ptr = getnode(item);
    if (ptr == NULL)
        return;

    ptr->next = cur;
    ptr->prev = cur->prev;
    if (cur->prev != NULL)
        cur->prev->next = ptr;
    else
        head = ptr;          /* inserted to the left of the first node */
    cur->prev = ptr;

    printf("\nNode inserted\n");
}

/* c. Delete the node based on a specific value */
void delete_value()
{
    int val;
    struct node *cur;

    if (head == NULL)
    {
        printf("\nUNDERFLOW - list is empty\n");
        return;
    }
    printf("\nEnter the value to delete: ");
    scanf("%d", &val);

    cur = head;
    while (cur != NULL && cur->data != val)
        cur = cur->next;

    if (cur == NULL)
    {
        printf("\nNode with value %d not found\n", val);
        return;
    }

    if (cur->prev != NULL)
        cur->prev->next = cur->next;
    else
        head = cur->next;    /* deleting the first node */

    if (cur->next != NULL)
        cur->next->prev = cur->prev;

    free(cur);
    printf("\nNode with value %d deleted\n", val);
}

/* d. Display the contents of the list */
void display()
{
    struct node *ptr = head;

    if (ptr == NULL)
    {
        printf("\nList is empty\n");
        return;
    }
    printf("\nList (head to tail): NULL <-> ");
    while (ptr != NULL)
    {
        printf("%d <-> ", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}

int main()
{
    int choice = 0;

    while (choice != 5)
    {
        printf("\n******** Doubly Linked List Menu ********");
        printf("\n1. Create a list");
        printf("\n2. Insert a node to the left of a node");
        printf("\n3. Delete a node based on value");
        printf("\n4. Display the list");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1)
        {
            while (getchar() != '\n');
            choice = 0;
        }

        switch (choice)
        {
            case 1: create();       break;
            case 2: insert_left();  break;
            case 3: delete_value(); break;
            case 4: display();      break;
            case 5: printf("\nExiting...\n"); break;
            default: printf("\nInvalid choice, try again\n");
        }
    }
    return 0;
}