#include<stdio.h>
int main(){
    char str[30];
    printf("Enter the string = ");
    gets(str);
    int count = 0;
    for(int i=0; str[i]!='\0';i++){
        count=count+1;
    }
    printf("The length of %s = %d",str,count);

    return 0;
}