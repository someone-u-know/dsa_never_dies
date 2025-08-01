#include<stdio.h>
int main(){
    char str[30];
    printf("Enter the string = ");
    gets(str);

    for(int i=0; str[i]!='\0';i++){
        if (str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u'|| str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U'){
                continue;
            }else{
                str[i]='o';
            }   
    }
    printf("%s",str);

    return 0;
}