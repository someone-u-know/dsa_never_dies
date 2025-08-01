#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
}*head=NULL;

void traversal(){
    struct node*ptr=head;
    printf("the elements in the list are;\n");
    while(ptr->next!=head){
        printf("%d", ptr->data);
        ptr=ptr->next;
    }
    printf("%d",ptr->data);
}
void creation(int n){
    struct node*ptr=head;
    for (int i=0;i<n;i++){
        struct node*newnode=(struct node*)malloc(sizeof(struct node));
        printf("enter data for this node %d",i);
        scanf("%d",&newnode->data);
        newnode->next=NULL;
        if(head==NULL){
            head=newnode;
            ptr=newnode;
            //newnode->next=head;
        }
        else{
            ptr->next=newnode;
            ptr=ptr->next;
        }

    }
    ptr->next=head;
    traversal();

}

void insertion(){
    int pos;
    printf("enter the pos you want to enter a node at:");
    scanf("%d",&pos);
    struct node*ptr;
    for(int i=1;i<pos;i++){
        ptr=ptr->next;

    }
    struct node*newnode= (struct node*)malloc(sizeof(struct node));
    printf("enter the data of the newnode");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    if (ptr==NULL){
        ptr->next=newnode;
    }
    else if(ptr->next==head){
        ptr->next=newnode;
        newnode->next=head;
    }
    else{
        newnode->next=ptr->next;
        ptr->next=newnode;
    }
    traversal();
}
int main(){
    int n;
    printf("enter the no. nodes in the list");
    scanf("%d",&n);
    creation(n);
    insertion();



}