#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
}*rear=NULL, *front=NULL;


void enqueue(int n){
    struct node*newnode= (struct node*)malloc(sizeof(struct node));
    newnode->data=n;
    newnode->next=NULL;
    if(rear==NULL && front==NULL){
        rear=front=newnode;

    }
    else{
        rear->next=newnode;
        rear=rear->next;
    }

}
void dequeue(){
    struct node* temp;

    if(front==rear){
        printf("dequeued element is %d", front->data);
        temp=front;
        front=rear=NULL;
        free(temp);

    }
    else if(front==NULL){
        printf("underflow condition");
    }
    else{
        temp=front;
        printf("dequeued element is %d", front->data);

        front=front->next;
        free(temp);
    }
}
void peek(){
    if(front==NULL){
        printf("underflow condition");
    }
    else{
        printf("%d", front ->data);
    }

}
void display(){
    if(front==NULL){
        printf("underflow condition");
    }
    else{
        struct node* temp;
        temp = front;
        while(temp!=rear->next){
            printf("%d", temp->data);
            temp=temp->next;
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