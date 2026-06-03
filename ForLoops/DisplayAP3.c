#include<stdio.h>
int main(){
    int n;
    printf("enter value of n :");
    scanf("%d",&n);
    int a = 3;
    for(int i=1;i<=n;i++){
        a=a*2;
        printf("%d ",a);
    }
    return 0;
}