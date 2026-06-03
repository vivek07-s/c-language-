#include<stdio.h>
  void swap(){
    int a,b,temp=0;
    printf("enter value of n:");
    scanf("%d",&a);
    printf("enter value of b:");
    scanf("%d",&b);
    temp=a;
    a=b;
    b=temp;
    printf("the valur of a is %d\n",a);
    printf("the valur of b is %d\n",b);
 }
 int main(){
    swap();
    swap();
    return 0;
 }