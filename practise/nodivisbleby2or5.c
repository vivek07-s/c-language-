#include<stdio.h>
int main(){
int n;
printf("enter value of n:");
scanf("%d",&n);
if(n%2==0 || n%5==0){
    printf("no divisible by 2 or 5");
}
else{
    printf("no not divisible by 2 or 5 ");
}
return 0;
}