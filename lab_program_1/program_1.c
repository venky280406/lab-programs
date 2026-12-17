#include <stdio.h>
#include <stdlib.h>

#define MAX 5
int stack[MAX];
int top=-1;
int push(int data)
{
    if (top==MAX-1)
    {
        printf("\nStack Overflow\n");
        return -1;
    }
    else
    {
        top++;
        stack[top]=data;
        printf("\nPushed: %d\n", data);
        return 0;
    }
}

void pop(){
    if (top==-1)
    {
        printf("\nStack underflow.\n");
    }
    else{
        int data=stack[top];
        top--;
        printf("\nValue popped: %d\n",data);
    }
}

void display(){
    if (top==-1){
        printf("\nStack empty\n");
    }
    else{
        printf("\nStack elements:\n");
        for (int i=top;i>=0;i--){
            printf("%d\n",stack[i]);
        }
    }
}

int main(){
    int choice,data;
    while (1){
        printf("\n1) Push  2) Pop  3) Display  4) Exit\nEnter choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("Enter value: ");
                scanf("%d",&data);
                push(data);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("\nInvalid choice\n");
        }
    }
    return 0;
}