#include<stdio.h>
int main(){
    int n; 
    printf("enter value of n :");
    scanf("%d",&n);
    int sum=0;
    int ld=0;//ld is last digit
    while(n!=0){
         ld=n%10;
         sum=sum+ld;
         n=n/10;
         if(n%2==0){
            printf("the sum of digits is %d",sum);
         }
    }
    printf("the sum of digits is %d",sum);
    return 0;
}