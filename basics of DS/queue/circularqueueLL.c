#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
}*rear=NULL, *front=NULL;
void enqueue(int n){
    struct node *newnode= (struct node*) malloc(sizeof(struct node));
    newnode->data=n;
    newnode->next=NULL;
    if(front==NULL && rear==NULL){
        front=rear=newnode;
        rear->next=front;
    }
    else{
        rear->next=newnode;
        rear=rear->next;
        rear->next=front;
    }
}
void dequeue(){
    struct node* temp=front;
    if(front==NULL && rear==NULL){
        printf("underflow condition");

    }
    else if(front==rear){
        printf("%d", front->data);
        front=rear=NULL;
        free(temp);
    }
    else{
        printf("%d", front->data);
        front=front->next;
        rear->next=front;
        free(temp);
    }
}
void peek(){
    if(front==NULL && rear==NULL){
        printf("underflow condition");

    }
    else{
        printf("%d", front->data);

    }

}
void display(){
    if(front==NULL && rear==NULL){
        printf("underflow condition");

    }
    else{
        struct node* ptr=front;
        while(ptr->next!=front){
            printf("%d", ptr->data);
            ptr=ptr->next;

        }
        printf("%d", ptr->data);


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