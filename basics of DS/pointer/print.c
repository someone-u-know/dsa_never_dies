#include<stdio.h>
int main(){
    int i;
    printf("enter an integer");
    scanf("%d", &i);
    int *ptr = &i;
    int **p = &ptr;
    printf("%d", **p);
}
