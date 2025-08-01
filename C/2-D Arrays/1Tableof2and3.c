#include<stdio.h>
int main(){
    int tab[2][10];
    for(int i=0;i<10;i++){
        tab[0][i]=2*(i+1);
        tab[1][i]=3*(i+1);
    }
    
    for(int i=0;i<2;i++){
        printf("The table of %d is : ", i+2);
        for(int j=0;j<10;j++){
            printf("%d ",tab[i][j]);
        }printf("\n");
    }
    return 0;
}