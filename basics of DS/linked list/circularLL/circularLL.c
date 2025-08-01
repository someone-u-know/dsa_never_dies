#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;

}*head=NULL;
void traversal(){
    struct node*ptr=head;
    while(ptr->next!=head){
        printf("%d",ptr->data);
        ptr=ptr->next;

    }
    printf("%d",ptr->data);

}
void creation(int n){
    struct node* ptr=head;
    for(int i=0;i<n;i++){
        struct node*newnode= (struct node*)malloc(sizeof(struct node));
        printf("enter the element of node %d", i);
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

int main(){
    int n;
    printf("enter no. of nodes");
    scanf("%d",&n);
    creation(n);

    return 0;

}
