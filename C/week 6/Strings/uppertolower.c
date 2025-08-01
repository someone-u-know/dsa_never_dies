#include<stdio.h>
int main(){
    char str[30];
    printf("Enter the string = ");
    gets(str);
    int count = 0;
    for(int i=0; str[i]!='\0';i++){
        count=count+1;
    }
    printf("Original string = %s",str);
    for(int i=0 ,j=count-1; i<=j ; i++,j--){
        char temp;
        temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }

    printf("\nReversed string = %s",str);    

    return 0;
}