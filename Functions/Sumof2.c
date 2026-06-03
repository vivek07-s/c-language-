#include<stdio.h>
void sum(){
    int a;
    printf("Enter value of a:");
    scanf("%d",&a);
    int b;
    printf("Enter value of b:");
    scanf("%d",&b);
    int sum=a+b;
    printf("sum of a+b is %d",sum);
}
int main(){
    sum();
    return 0;
}