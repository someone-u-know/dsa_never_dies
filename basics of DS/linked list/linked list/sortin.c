#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;

} *head = NULL;
void traversal()
{
    struct node *ptr = head;
    while (ptr != NULL)
    {
        printf("%d \n", ptr->data);
        ptr = ptr->next;
    }
}

void backwordtraversal(struct node *ptr)
{
    if (ptr->next == NULL)
    {
        printf("%d", ptr->data);
    }
    else
    {
        backwordtraversal(ptr->next);
        printf("%d", ptr->data);
    }
}

void creation(int n)
{
    struct node *newnode, *ptr;
    for (int i = 1; i <= n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("enter the value of %d node", i);
        scanf("%d", &newnode->data);
        newnode->next = NULL;
        if (head == NULL)
        {
            head = newnode;
            ptr = newnode;
        }
        else
        {
            ptr->next = newnode;
            ptr = ptr->next;
        }
    }
    traversal();
}
void sorting(){
    struct node* ptr, *cpt;
    ptr=head;
    while(ptr->next!=NULL){
        cpt=ptr->next;
        while(cpt!=NULL){
            if(cpt->data<ptr->data){
                int temp= cpt->data;
                cpt->data=ptr->data;
                ptr->data= temp;                                                                                                                                                                         
            }
            cpt=cpt->next;
            
        }
        ptr=ptr->next;
    }
    traversal();
}

int main()
{
    int n;
    printf("enter the number of nodes in linked list");
    scanf("%d", &n);
    creation(n);
    // insertion();
    backwordtraversal(head);
    sorting();

    return 0;
}