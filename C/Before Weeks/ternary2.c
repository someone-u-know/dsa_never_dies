#include<stdio.h>
#include<math.h>
int main(){
    int shape;
    printf("TO FIND AREA OF DIFFERENT SHAPES.");
    printf("\n1.To find area of circle, press 1");
    printf("\n2.To find area of triangle, press 2");
    printf("\n3.To find area of square, press 3");
    printf("\n4.To find area of reactangle, press 4");
    printf("\nEnter the shape whose area is to be found =");
    scanf("%d",&shape);
    float a,b,c,A,s,l,r;
    switch(shape)
    {
        case '1':
            
            printf("Enter radius of circle = ");
            scanf("%f",&r);
            a=3.14*r*r;
            printf("The area of circle is = %.2f",a);
            break;

        case '2':
            
            printf("Enter sides of the triangle = ");
            scanf("%f%f%f",&a,&b,&c);
            s=(a+b+c)/2;
            A=sqrt(s*(s-a)*(s-b)*(s-c));
            printf("The area of triangle is = %.2f",A);
            break;

        case '3':
            
            printf("Enter side of square = ");
            scanf("%f",&s);
            a=s*s;
            printf("The area of square is = %.2f",a);
            break;

        case '4':
            
            printf("Enter length and breadth of rectangle = ");
            scanf("%f%f",&l,&b);
            a=l*b;
            printf("The area of rectangle is = %.2f",a);
            break;

        default:
            printf("This operation is not supported.");
    }return 0;
}