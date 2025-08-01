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
void deletion(){
    struct node*ptr1=head,*ptr2=head;
    int n;
    printf("enter the element you want to delete\n");
    scanf("%d",&n);
    while(ptr1->data!=n){
        if(ptr1==head){
            ptr1=ptr1->next;
        }
        else{
            ptr1=ptr1->next;
            ptr2=ptr2->next;
        }

    }
    if (ptr1==NULL)
    {
        printf("the list is already empty");
    }
    else if(ptr1->next==head && ptr2->next==head){
        head=NULL;
        free(ptr2);

    }
    else{
        ptr2->next=ptr1->next;
        free(ptr1);
    }
    traversal();

    

}
void creation(int n){
    struct node* ptr=head;
    for(int i=0;i<n;i++){
        struct node*newnode= (struct node*)malloc(sizeof(struct node));
        printf("enter the element of %dnode ", i);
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
    deletion();

    return 0;

}
