#include<stdio.h>
int main(){
    int n;
    printf("enter value of n ");
    scanf("%d",&n);
    int a = 4;
    for(int i=1;i<=n;i++){
        a = a+3;
        printf("%d ",a);
    }
    return 0;
}