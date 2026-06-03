#include<stdio.h>
int main(){
    int n;
    printf("enter vulue of n :");
    scanf("%d",&n);
    if(n>=0){
        printf("positive number :");
    }
    else if(n<0){
        printf("negative number :");
    }
    return 0;
}