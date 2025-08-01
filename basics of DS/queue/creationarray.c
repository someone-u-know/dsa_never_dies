#include<stdio.h>
#define size 5
int queue[size];
int front=-1;
int rear= -1;
void enqueue(int n){
    if(rear==-1 && front ==-1){
        rear=front=0;
        queue[rear]=n;
    }
    else if(rear==size-1){
        printf("queue overflow");

    }
    else if(rear>size-1){
        printf("overflow condition");
    }
    else{
        rear++;
        queue[rear]=n;

    }  
}

void dequeue(){
    if(rear==front){
        printf("%d", queue[front]);
        rear=front=-1;

    }
    else if(front==-1){
        printf("underflow condiotion");
    }
    else{
        printf("%d", queue[front]);
        front++;
    }
    

}
void peek(){
    if(front==-1){
        printf("under flow condition");

    }
    else {
        printf("%d", queue[front]);

    }
}
void display(){
    if(front==-1){
        printf("under flow condition");

    }
    else{
        for(int i=front;i<=rear;i++){
            printf("%d", queue[i]);
        }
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