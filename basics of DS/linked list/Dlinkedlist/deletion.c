#include<stdio.h>
#include<stdlib.h>
struct node{
    struct node*prev;
    int data;
    struct node*next;

}*head=NULL;
void traversal(){
    struct node*ptr=head;
    while (ptr != NULL){
        printf("%d", ptr->data);
        ptr=ptr->next;
    }

}

void creation(int n){
    struct node*ptr=head;
    for(int i=0;i<n;i++){
        struct node*newnode=(struct node*)malloc(sizeof (struct node));
        printf("enter data for node %d\n",i);
        scanf("%d",&newnode->data);
        newnode->next=NULL;
        newnode->prev=NULL;

        if(head==NULL){
            head=ptr=newnode;
        }
        else{
            ptr->next = newnode;
            newnode->prev=newnode;
            ptr=ptr->next;
        }


    }
    traversal();
    
}
void deletion(){
    struct node* ptr=head,*p2=head;
    int ele;
    printf("enter the element you want to delete");
    scanf("%d",&ele);
    while(ptr!=NULL){
        if(ptr->data==ele){
            break;
        }
        else{
            p2=ptr;
            ptr=ptr->next;
        }
    }
    if(ptr==head){
        head=ptr->next;
        free(ptr);
        
    }
    else if (ptr==NULL){
        printf("element not found");
    }
    else if(ptr->next==NULL){
        free(ptr);
    }
    else{
        p2->next=ptr->next;
        ptr->next->prev=p2;
        free(ptr);

    }
    traversal();

    
    
}
int main(){
    int n;
    printf("enter the nomber of nodes :");
    scanf("%d",&n);
    creation (n);
    deletion();
}