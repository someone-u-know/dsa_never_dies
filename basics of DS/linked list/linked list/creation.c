#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;

};
void traversal(struct node*ptr){
    while(ptr->next!=NULL){
        printf("%d \n",ptr->data);
        ptr=ptr->next;
    }
}

int main(){
    struct node*head;
    head= (struct node*)malloc (sizeof(struct node));
    struct node*first = (struct node*)malloc(sizeof(struct node));
    struct node *second= (struct node*)malloc(sizeof(struct node));
    struct node*third=(struct node*)malloc(sizeof(struct node));
    //feeding values
    head->data=7;
    head->next=first;
    first->data=15;
    first->next=second;
    second->data =73;
    second ->next =third;
    third->data =45;
    third->next=NULL;
    traversal(head);
    
    


    return 0;
}