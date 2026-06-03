#include<stdio.h>
int sum(int a, int b);
int main(){
    int a,b;
    printf("enter value of a :");
    scanf("%d",&a);
    printf("enter value of b :");
    scanf("%d",&b);
    int s=sum(a,b);
    printf("sum of a+b is :%d",s);

    return 0;
}
int sum(int a,int b){
    return a+b;
}