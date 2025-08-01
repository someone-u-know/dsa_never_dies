#include<stdio.h>
int main()
{
    int i,j;
    char name[5];
    int roll;
    int marks[6];
    printf("Enter the name of the student\n");
    scanf("%s",name);
    printf("Enter the roll number \n");
    scanf("%d",&roll);
    printf("Enter the students 5 subject marks \n");
    for(i=0;i<5;i++)
    {
        scanf("%d",&marks[i]);
    }
    printf("\n");
    // Printing the data
    printf("The name of the student is %s\n",name);
    printf("The students roll number is %d\n",roll);
    printf("The students marks in 5 subjects are: \n");
    for(j=0;j<5;j++)
    {
        printf("Mark in subject %d is %d\n",j+1,marks[j]);
    }
    return 0;
}