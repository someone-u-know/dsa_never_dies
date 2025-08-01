#include<stdio.h>
#define size 5
int queue[size];
int front=-1;
int rear=-1;
void enqueue(int n){
    if(front==-1 && rear==-1){
        front=rear=0;
        queue[rear]=n;
    }
    else if((rear+1)%size==front){
        printf("overflow condition");

    }
    else{
        rear=(rear+1)%size;
        queue[rear]=n;
    }

}
void dequeue(){
    if(front==-1 && rear==-1){
        printf("underflow condition");
    }
    else if(front==rear){
        printf("%d", queue[rear]);
        rear=front=-1;
    }
    else{
        printf("%d", queue[front]);
        front=(front+1)%size;
    }
}
void peek(){
    if(front==-1 && rear ==-1){
        printf("underflow condition");
    }
    else{
        printf("%d", queue[front]);
    }
}

void display(){
    for(int i=front;i!=(rear+1)%size;i=(i+1)%size){
        printf("%d", queue[i]);
    }
}
int main(){
   int option;
    printf("enter the following");
    printf("prerss 1. for enque\n 2.for dequeue\n 3. for peek\n 4. for display\n 5. to exit");
    scanf("%d", &option);

    while(option!=5){
        int data;

        switch(option){
            case 1:
            printf("enterv the data");
            scanf("%d", &data);
            enqueue(data);
            break;
            case 2:
            dequeue();
            break;
            case 3:
            peek();
            break;
            case 4:
            display();
            break;
            default:
            break;
        }
        printf("prerss 1. for enque\n 2.for dequeue\n 3. for peek\n 4. for display\n 5. to exit");
        scanf("%d", & option);
    }

}