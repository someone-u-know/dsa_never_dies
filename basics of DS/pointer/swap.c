#include<stdio.h>
//call by value

void swap(int a, int b){
    int t = a;
    a=b;
    b=t;
    printf("value of x= %d value of y= %d\n",a,b);

}

//call by reference 

void swapr(int *a, int *b){
    int t = *a;
    *a=*b;
    *b=t;

}

int main(){
    int x , y;
    printf("enter x and y\n");
    scanf("%d",&x);
    scanf("%d",&y);

    swap(x,y);
    printf("x= %d y= %d \n", x,y);
    swapr(&x,&y);
    printf("x=%d y=%d",x,y);
   
}
