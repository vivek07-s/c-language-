#include<stdio.h>
int main(){
    int n,count=0;
    printf("enter value of N :");
    scanf("%d",&n);
        while(n!=0){
            n=n/10;
            count+=1;
        }
        printf("the number of digits is %d",count);
    return 0;
}