#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;

}*head=NULL;
void traversal(){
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
/*
void insertion(){
    struct node*p1=head;
    int pos;
    
    printf("enter the pos you want to insert the node at");
    scanf("%d",&pos);
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    printf("enter the element");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    if(pos==1){
        if(head==NULL){
            head=newnode;
            p1=newnode;

        }
        else{
            newnode->next=head;
            head=newnode;
            p1=newnode;

        }
    
    }
    else{
        for(int i=1;i<pos;i++){
            p1=p1->next;
        }
        if(p1->next==NULL){
            p1->next=newnode;

        }
        else{
            newnode->next=p1->next;
            p1->next=newnode;

        }

    }
    traversal();
}
*/
void deletion(){
    int ele;
    struct node*ptr=head,*prev=head;
    printf("enter the element to be deleted");
    scanf("%d",&ele);
    while(ptr!=NULL){
        if(ptr->data==ele){
            break;
            
        }
        else{
            prev=ptr;
            ptr=ptr->next;
        }
    }
    if(ptr==NULL){
        printf("list empty");
    }
    else if(ptr->next==NULL){
        prev->next=NULL;
        free(ptr);
    }
    else{
        prev->next=ptr->next;
        free(ptr);

    }
    


}
    





    

int main(){
    int n;
    printf("enter the number of nodes in linked list");
    scanf("%d",&n);
    creation(n);
    //insertion();
    deletion();
    traversal();
    



    return 0;
}