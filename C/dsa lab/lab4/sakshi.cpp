#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;

void create(int data){
    struct node *temp,*last;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->data = data;
    temp->next = NULL;
    if(head==NULL){
        head=temp;
        last=temp;
    }else{
        last->next=temp;
        last=temp;
    }
}
void traversal(){
    int flag=0,count = 1;
    struct node *a=head;
    int q;
    printf("Enter element to be seached = ");
    scanf("%d",&q);
    while(a->data!=q){
        a=a->next;
        count =count+1;
        }
    if(a->data==q){
        flag=1;
    }
    if(flag==0){
        printf("Element not found");
    }
    printf("%d is present at node %d",q,count);
    
}

void create2(int data){
    struct node *temp;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->data = data;
    temp->next = NULL;
    if(head==NULL){
        head=temp;  
    }else{
        struct node *p;
        while(p->next!=NULL){
            p=p->next;
        }
        p->next=temp;
    }
}
int main(){
    int n,m;
    printf("Enter no. of nodes = ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Enter data = ");
        fflush(stdin);
        scanf("%d",&m);
        create(m);
    }
    traversal();
}