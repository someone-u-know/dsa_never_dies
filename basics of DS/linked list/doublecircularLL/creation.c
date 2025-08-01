#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
    struct node*prev;
}*head=NULL,*tail=NULL;
void traversal(){
    struct node* ptr=head;
    while(ptr->next!=head){
        printf("%d", ptr->data);

    }
}
void creation(int n){
    struct node* ptr=head;
    for(int i=1;i<=n;i++){
        struct node* newnode= (struct node*)malloc(sizeof (struct node));
        printf("enter data of %d node",i);
        scanf("%d",&newnode->data);
        newnode->next=NULL;
        newnode->prev=NULL;
        if(head==NULL){
            head=newnode=ptr;
            newnode->prev=head;

        }
        else{
            ptr->next=newnode;
            newnode->prev=ptr;
        }

    }
    tail=ptr;
    tail->next=head;
    head->prev=tail;

}

int main(){
    int n;
    printf("enter the number of node you want create");
    scanf("%d",&n);
    creation(n);
    traversal();
}