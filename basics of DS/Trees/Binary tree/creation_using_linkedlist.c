#include<stdio.h>
struct tree{
    struct tree *left;
    int ele;
    struct tree *right;

};
struct node* create(){
    int x,y;
    struct tree *newnode;
    newnode = (struct node*) malloc(sizeof(newnode));
    printf("enter element of this node(enter -1 if no value)");
    scanf("%d",&x);
    if(x==-1){
        return 0;
    }
    newnode->ele=x;
    printf("enter left child node ");
    newnode->left=create();
    printf("enter right child node");
    newnode->right= create();
    return newnode;
}
int main(){
    struct tree *root;
    root = create();
}
 