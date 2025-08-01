#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;

}*head=NULL;
void traversal(){
    struct node*ptr=head;
    while(ptr->next!=head){
        printf("%d \n",ptr->data);
        ptr=ptr->next;

    }
    printf("%d\n",ptr->data);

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
void reversal(){
    struct node*p1=head,*p2=head,*p3=head;
    if(p1==NULL){
        printf("list is empty");
    }
    else if(p1->next->next==head){
        p2=p1->next;
        p2->next=p1;
        p1->next=p2;
        head=p2;
    }
    
    else{
        p3=p1->next->next;
        p2=p1->next;
        while(p2!=head){
            p2->next=p1;
            p1=p2;
            p2=p3;
            p3=p3->next;
        }
        p2->next=p1;
        head=p1;
    }
    traversal();
}

int main(){
    int n;
    printf("enter no. of nodes");
    scanf("%d",&n);
    creation(n);
    reversal();

    return 0;

}
