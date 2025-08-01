#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;

}*top=NULL;
void display(){
    struct node* temp=top;
    while (top!=NULL){
        printf("%d", temp->data);
        temp=temp->next;
    }

}
void peek(){
    if(top==NULL){
        printf("stack underflow");
    }
    else{
        printf("%d",top->data);
        
    }

}
void pop(){
    struct node* temp;
    if(top==NULL){
        printf("stack underflow");
    }
    else{
        printf("%d",top->data);
        temp =top;
        top=top->next;
        free(temp);
    }
}
void push (int data){
    struct node* newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data= data;
    newnode->next= NULL;
    if(top==NULL){
        top=newnode;
    }
    else{
        newnode->next=top;
        top=newnode;
    }


}
int main(){
    int option;
    printf("enter the options");
    printf("1. to push\n 2. to pop\n 3. to peek\n 4. to display\n 4.to exit");
    scanf("%d",&option);
    while(option!=5){
        int n;
        switch(option){
            case 1:
            
            printf("enter data");
            scanf("%d", &n);
            push(n);
            break;
            case 2:
            pop();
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
        printf("1. to push\n 2. to pop\n 3. to peek\n 4. to display\n 4.to exit");
        scanf("%d",&option);
        

    }
}
