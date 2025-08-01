#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;

}*head=NULL;
void traversal(){
    printf("elements are:");
    struct node *ptr=head;
    while(ptr!=NULL){
        printf("%d \n",ptr->data);
        ptr=ptr->next;
    }
}
void creation(int n){
    struct node*newnode,*ptr;
    for(int i=1;i<=n;i++){
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("enter the value of %d node",i);
        scanf("%d", &newnode->data);
        newnode->next=NULL;
        if (head==NULL){
            head=newnode;
            ptr=newnode;

        }
        else{
            ptr->next=newnode;
            ptr=ptr->next;

        }
        

    }
    traversal();
    
    
    
}

void reversal(){
    struct node*ptr1=NULL,*ptr2=head,*ptr3=head->next;
    while(ptr3!=NULL){
        ptr2->next=ptr1;
        ptr1=ptr2;
        ptr2=ptr3;
        ptr3=ptr3->next;

    }
    
    ptr2->next=ptr1;
    head=ptr2;
    traversal();
    


    
}


int main(){
    int n;
    printf("enter the number of nodes in linked list");
    scanf("%d",&n);
    creation(n);
    //insertion();
    reversal();
    

    



    return 0;
}