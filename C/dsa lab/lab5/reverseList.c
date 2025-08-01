#include<stdio.h>
#include<stdlib.h>
#include<math.h>
struct node{
    int data;
    struct node* next;

};
struct node*head = NULL;
void create(int data){
    struct node* temp,*last;
    temp= (struct node*)malloc(sizeof(struct node));
    temp->data=data;
    temp->next=NULL;
    if (head==NULL){
        head=temp;
        last=temp;
    }
    else{
        last->next =temp;
        last= temp;

    }



}
void traversal(){
    struct node*p1,*p2,*p3,*ptr;
    p1=head;
    p2=p1->next;
    p1->next=NULL;
    while(p2!=NULL){
        p3= p2->next;
        p2->next=p1;
        p1=p2;
        p2=p3;

    }
    head= p1;
    ptr= head;
    while(ptr!=NULL){
        printf("%d\t", ptr->data);
        ptr=ptr->next;

    }


}
int main(){
    int n,m;
    printf("no. of nodes");
    scanf("%d", &n);
    for (int i =0; i<n; i++){
        printf("enter data");
        fflush(stdin);
        scanf("%d", &m);
        create(m);
    }
    traversal();
    
}
