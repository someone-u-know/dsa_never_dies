#include<stdio.h>
#define N 5
int stack[N];
int top=-1;
void push(){
    if(top==N){
        printf("stack overflow");
    }
    else{
        top++;
        printf("enter the data");
    
        scanf("%d",& stack[top]);
    }
}
void pop(){
    if(top>=0){
        printf("%d",stack[top]);
        top--;
    }
    else{
        printf("underflow");
    }
}
void peek(){
    if(top==-1){
        printf("empty stack");
    }
    else{
        printf("%d",stack[top]);
    }
}
void display(){
    int i =top;
    if(i==-1){
        printf(" stack is empty ");
    }
    else{
        for( i ;i>=0;i--){
            printf("%d", stack[i]);
        }
    }
}


int main(){
    int option;
    printf("enter the case you want to perform");
    printf("\n\n enter 1. to push \n 2. to pop\n 3. to peek \n 4. to display\n5. to exit\n\n");
    scanf("%d",&option);
    while (option!= 5){
        switch (option){
            case 1:
            push();
            break;
            case 2:
            pop();
            break;
            case 3:
            peek();
            break;
            case 4:
            display();
            break;
            default:
            break;
            

        

        }
        printf("\n\n enter 1. to push \n 2. to pop\n 3. to peek \n 4. to display\n5. to exit\n\n");
        scanf("%d",&option);


    }

}