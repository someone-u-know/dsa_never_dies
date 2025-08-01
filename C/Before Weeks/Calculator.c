#include<stdio.h>
int main(){
    char op;
    printf("HELLO! LET ME HELP YOU PERFORM MATHEMATICS OPERATIONS.");
    printf("\n1.To perform Addition, press +");
    printf("\n2.To perform Subtraction, press -");
    printf("\n3.To perform Multiplication, press *");
    printf("\n4.To perform Division, press /");
    printf("\nEnter the operator which you want to perform =");
    scanf("%c",&op);
    int a,b,c;
    printf("Enter the 2 numbers= ");
    scanf("%d%d",&a,&b);
    if (op=='+'){
        c=a+b;
        printf("The sum is = %d",c);
    }else if(op=='-'){
        c=a-b;
        printf("The difference is = %d",c);

    }else if(op=='*'){
        c=a*b;
        printf("The product is = %d",c);
    }else if(op=='/'){
        c=a/b;
        printf("The quotient is = %d",c);
    }else{
        printf("This operation is not supported.");
    }return 0;
}