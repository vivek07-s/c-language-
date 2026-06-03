#include<stdio.h>
  void swap(){
    int a,b;
    printf("enter value of n:");
    scanf("%d",&a);
    printf("enter value of b:");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("the valur of a is %d\n",a);
    printf("the valur of b is %d\n",b);
 }
 int main(){
    swap();
    return 0;
 }