#include<stdio.h>
#include<stdlib.h>
struct node{
    struct node* prev;
    int data;
    struct node* next;

};
struct node*head = NULL;
struct node*tail = NULL;
void create_list(){
    int n, i ;
    struct node* newnode;
    printf("enter the no. of nodes");
    scanf("%d", &n);
    for (i=1;i<n;i++){
        struct newnode = (struct node*)malloc(size of(struct node));
        printf("enter data of node %d :", i );
        scanf("%d",&newnode->data);
    


    }

}