#include<stdio.h>
#define size 5
int que[size];
int front = -1;
int rear =-1;
void enqueue_from_rear(int n){
    if (front==-1 || rear ==-1){
        front =rear =0;
        que[rear]=n;
    } 
    else if((rear+1)%size==front){
        printf("overflow condition");
    }

    else{
        rear=(rear+1)%size;
        que[rear]=n;
    }
}
void dequeue_from_rear(){
    if(front==-1 || rear == -1 ){
        printf("underflow condition");
    }
    else if(rear ==front){
        printf("%d", que[rear]);
        rear = front = -1;
    }
    else{
        printf("%d", que[rear]);
        rear --;
        if(rear==-1){
            rear = size-1;
        }
        

    }
}
void enqueue_from_front(int n){
    if(front==-1 || rear ==-1){
        front= rear =0;
        que[front]=n;
    }
    else {
        front --;
        if(front ==-1){
            front =size-1;

        }
        if(front == rear){
            printf("overflow condition");
        }
        else{
            que[front]=n;
        }
    }

}
void dequeue_from_front(){
    if(front ==-1  || rear ==-1){
        printf("underflow condition");
    }
    else if (rear == front){
        printf("%d", que[front]);
        front = rear =-1;
    }
    else{
        printf("%d", que[front]);
        front= (front +1)%size;
    }
}
void display(){
    for (int i= front; i=rear; i= (i+1)%size){
        printf("%d", que[i]);

    }
}

int main(){
   int option;
    printf("enter the following");
    printf("prerss 1. for enque from rear\n 2.for dequeue from rear\n 3. enqueue from front\n 4.dequeue from front  \n5. to display\n  6. to exit");

    scanf("%d", &option);

    while(option!=6){
        int data;

        switch(option){
            case 1:
            printf("enterv the data");
            scanf("%d", &data);
            enqueue_from_rear(data);
            break;
            case 2:
            dequeue_from_rear();
            break;
            case 3:
            printf("enterv the data");
            scanf("%d", &data);
            enqueue_from_front(data);
            break;
            case 4:
            dequeue_from_front();
            break;
            case 5:
            display();
            break;
            default:
            break;
        }
        printf("prerss 1. for enque from rear\n 2.for dequeue from rear\n 3. enqueue from front\n 4.dequeue from front  \n5. to display\n  6. to exit");

        scanf("%d", & option);
    }

}