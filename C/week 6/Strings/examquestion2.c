#include<stdio.h>
#include<string.h>
int main(){
    char c[30]="ADARSH KUMAR";
    int sur=0;
    c[0]=c[0]+32;
    int len= strlen(c);
    c[len-1]=c[len -1]+32;
    for(int i=0; c[i]!='\0';i++){
        if(c[i]==32){
            c[i]='0';
            int k=i+1;
            while(c[k]!='\0')
            {
                 sur++;
                 k++;
            }
        }
    }
    printf("Surname contain %d  characters\n",sur);
    printf("%s",c);
    for(int i=0 ,j=len-1; i<=j ; i++,j--){
        char temp;
        temp=c[i];
        c[i]=c[j];
        c[j]=temp;
    }

    printf("\nReversed string = %s",c);    
}