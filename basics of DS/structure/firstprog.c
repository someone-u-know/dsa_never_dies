#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct student{
    char name[100];
    int roll;
    float cgpa;

};
int main (){
    struct student s1;
    strcpy(s1.name,"shraddha");
    s1.roll= 4;
    s1.cgpa=9.3;
    struct student *ptr= &s1;
    printf("roll no %d , cgpa is %f", s1.roll,s1.cgpa);
    printf("roll no %d , cgpa is %f",ptr->roll,ptr->cgpa);
    
    return 0;

}


