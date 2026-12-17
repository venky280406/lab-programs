#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* left;
    struct node* right;
};

struct node *newNode(int key)
{
    struct node *temp = malloc(sizeof(struct node));
    if (temp == NULL) {
        return NULL;
    }
    temp->data = key;
    temp->left = temp->right = NULL;
    return temp;
}

struct node *insert(struct node *root, int key)
{
    if (root == NULL)
        return newNode(key);
    if (key < root->data)
        root->left = insert(root->left, key);
    else if (key > root->data)
        root->right = insert(root->right, key);
    return root;
}

void preorder(struct node *root)
{
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct node *root)
{
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void postorder(struct node *root)
{
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void display(struct node *root)
{
    if (root == NULL) {
        printf("\nTree is empty.\n");
        return;
    }
    printf("\nTree elements (In-order): ");
    inorder(root);
    printf("\n");
}

int main() {
    struct node *root = NULL;
    int choice = 0, key;

    while (choice != 6) {
        printf("\n1. Insert in tree\n");
        printf("2. Inorder traversal\n");
        printf("3. Preorder traversal\n");
        printf("4. Postorder traversal\n");
        printf("5. Display elements\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter your value: ");
                scanf("%d", &key);
                root = insert(root, key);
                printf("Inserted %d.\n", key);
                break;
            case 2:
                printf("\nIn-order traversal: ");
                inorder(root);
                printf("\n");
                break;
            case 3:
                printf("\nPre-order traversal: ");
                preorder(root);
                printf("\n");
                break;
            case 4:
                printf("\nPost-order traversal: ");
                postorder(root);
                printf("\n");
                break;
            case 5:
                display(root);
                break;
            case 6:
                printf("\nExiting...\n");
                break;
            default:
                printf("\nPlease enter between 1 and 6\n");
        }
    }

    return 0;
}