#include<stdio.h>
int square(int side){
    return side*side*side;

}
int circle(int radius){
    return 3.14*radius*radius;
}
int rectangle (int l,int b){
    return l*b;

}
int main(){
    int n, side,radius,l,b;
    printf("to find the area enter the following 1 for area of square \n 2for area of circle \n 3 for the area of rectangle ");
    scanf("%d",&n);
    if (n==1){
        printf("enter the side of square");
        scanf("%d", side);
        int k=square(side);
        printf("the area of the square is %d", k);

    }
    else if(n==2){
        printf("enter the radius of the circle");
        scanf("%d",&radius);
        int k =circle(radius);
        printf("the area of the entered circle is %d", k);

    }
    else if(n==3){
        printf("enter the length and breadth of the rectangle");
        scanf("%d %d",&l,&b);
        int k =rectangle(l,b);
        printf("the area of the entered rectangle %d", k);

    }
    else{
        printf("invalid");
    }
}