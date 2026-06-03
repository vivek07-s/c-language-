#include<stdio.h>
int main(){
    int n,r=0;
    printf("enter value of n :");
    scanf("%d",&n);
    while(n!=0){
        r=r*10;
        r=r+(n%10);
        n=n/10;
    }
    printf("reversed number is %d",r);
    return 0;
}