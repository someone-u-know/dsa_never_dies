#include<stdio.h>
#define size 5
int s1[size];
int s2[size];
int top1=-1;
int top2=-1;
int count=0;
void push1(int n){
    top1++;
    s1[top1]=n;
    
}
void push2(int n){
    top2++;
    s1[top2]=n;
    
}    
void enqueue(int n){
    push1(n);
    count ++;
}
int pop1(){
    return s1[top1--];
    
}
int pop2(){
    
    return s2[top2--];
}
void dequeue(){
    int a,b;
    if (top1==-1){
        printf("underflow condition");

    }
    else{
        for(int i=0;i<count;i++){
            a=pop1();
            push2(a);

        }
        b=pop2();
        printf("poped element", b);
        count--;
        for(int i =0; i<count;i++){
            a= pop2();
            push1(a);

        }

    }
}
void display(){
    int temp= top1;
    for(temp; temp>-1;temp--){
        printf("%d", s1[temp]);
    }
}


int main(){
   int option;
    printf("enter the following");
    printf("prerss 1. for enque\n 2.for dequeue\n 3. for peek\n 4. for display\n 5. to exit");
    scanf("%d", &option);

    while(option!=5){
        int data;

        switch(option){
            case 1:
            printf("enterv the data");
            scanf("%d", &data);
            enqueue(data);
            break;
            case 2:
            dequeue();
            break;
            case 3:
            break;
            case 4:
            display();
            break;
            default:
            break;
        }
        printf("prerss 1. for enque\n 2.for dequeue\n 3. for peek\n 4. for display\n 5. to exit");
        scanf("%d", & option);
    }

}