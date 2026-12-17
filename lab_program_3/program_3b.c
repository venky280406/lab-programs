#include<stdio.h>

int front=-1;
int rear=-1;
#define MAX 5
int queue[MAX];

int isempty(){
    if (front==-1){
        return 1;
    }
    else{
        return 0;
    }
}
int isfull(){
    if ((rear+1)%MAX==front){
        return 1;
    }
    else{
        return 0;
    }
}

void enqueue(int value){
    if (isfull()){
        printf("Queue overflow");
    }
    else{
        if (front==-1){
            front =0;
        }
        rear=(rear+1)%MAX;
        queue[rear]=value ;
        printf("Value inserted %d\n",value);
    }
}

void dequeue(){
    if (isempty()){
        printf("Queue underflow");
    }
    else{
        printf("Deleted element%d\n ",queue[front]);

        if (front==rear){
            front=rear=-1;
        }
        else{
            front=(front+1)%MAX;
        }
    }
}

void display() {
    if (isempty()){
        printf("Queue underflow\n");
    } else {
        printf("Queue elements: ");
        int i = front;
        while (i != rear) {
            printf("%d ", queue[i]);
            i = (i + 1) % MAX;
        }
        printf("%d\n", queue[rear]);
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
