#include<stdio.h>
int main(){
    int a[5][7];
    int count =1;
    for(int i=0;i<5;i=i+2){
        for(int j=0;j<7;j=j+1){
            if(count%2==0){
                if(j%2==0 && i!=j){
                    a[i][j]=1;
                }else{
                    a[i][j]=0;
                }
            }else{
                if(j==i+2){
                    a[i][j]=1;
                }
                else{
                    a[i][j]=0;
                }
            }
            
        }count=count+1;
    }
    for(int i=1;i<5;i=i+2){
        for(int j=0;j<7;j=j+1){
            if(j==i+2){
                a[i][j]=0;
            }
            else{
                a[i][j]=1;
            }
        }
    }
    for(int i=0;i<5;i++){
        for(int j=0;j<7;j++){
            printf("%d\t",a[i][j]);
        }printf("\n");
    }
    return 0;
}