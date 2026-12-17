#include<stdio.h>

int front=-1;
int rear=-1;
#define MAX 5
int queue[MAX];

void enqueue(int value){
    if (rear==MAX-1){
        printf("Queue overflow");
    }
    else{
        if (front==-1){
            front =0;
        }
        rear++;
        queue[rear]=value ;
        printf("Value inserted %d\n",value);
    }
}

void dequeue(){
    if (front==-1||front>rear){
        printf("Queue underflow");
    }
    else{
        printf("Deleted element%d\n ",queue[front]);
        front++;
        if (front>rear){
            front=rear=-1;
        }
    }
}

void display() {
    if (front == -1) {
        printf("Queue underflow\n");
    } else {
        printf("Queue elements: ");
        for(int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

void main(){
    int choice,value;
    while (1){
        printf("Select from below   ");
        printf("1) Enqueue  ");
        printf("2) Dequeue  ");
        printf("3) Display  ");
        printf("4) Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice){
        case 1:
            printf("Enter value ");
            scanf("%d",&value);
            enqueue(value);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            display();
            break;
        case 4:
            printf("Exiting");
            return;
        default :
            printf("Enter value between 1 and 4");
        }
    }
}
