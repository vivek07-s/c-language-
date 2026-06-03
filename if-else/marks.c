#include<stdio.h>
int main(){
    int n;
    printf("enter percentage :");
    scanf("%d",&n);
    if(n>80){
        printf("grade is A");
    }
    else if(n>60){
        printf("grade is B");
    }
    else if(n>40){
        printf("grade is C");
    }
    else{
        printf("grade is F");
    }
    return 0;
}