#include<stdio.h>
int main(){
    int n;
    printf("enter value of n:");
    scanf("%d",&n);
    int fact=1,sum=0;
    for(int i=1;i<=n;i++){
        fact=fact*i;
        printf("the fact is of %d is:%d\n ",i,fact);
        
    }
    
    
    return 0;
}