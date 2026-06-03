#include<stdio.h>
int main(){
    int n;
    printf("enter value of n");
    scanf("%d",&n);
    if(n%3==0 || n%5==0 && n%15!=0){
       printf("the number is divisible by 5 or 3 but not by 15");
    }
    else{
        printf("ther number is not matching the required condition ");
    }
    return 0;
}