#include<stdio.h>
int main(){
    int n;
    printf("enter value of n:");
    scanf("%d",&n);
    int fact=1,sum=0;
    for(int i=1;i<=n;i++){
        fact=fact*i;
        sum+=i;
        
    }
    printf("the fact is :%d\n ",fact);
    printf("the sum is :%d\n ",sum);
    return 0;
}