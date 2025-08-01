#include<stdio.h>
//adarsh kumar 21052808
#include<string.h>
int main()
{
    char str[40]="India stands for Unity";
    int i=0;
    
    printf("\nString With Alternate Character Displayed:  ");
    for(i=0;i<strlen(str);i=i+2)
    {
        printf("%c",str[i]);
    }
    return 0;
}