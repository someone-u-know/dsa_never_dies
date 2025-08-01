#include<stdio.h>
int main(int argc, char*argv[]){
    printf("program  name %s\n", argv[0]);
    if(argc==2){
        printf("argument supplied %s \n", argv[1]);
    }
    else if (argc>2){
        printf("toooo many");

    }
    else{
        printf("one argument excepted");
    }
}