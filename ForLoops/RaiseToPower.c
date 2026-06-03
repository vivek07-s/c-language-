#include<stdio.h>
int main(){
    int a,b;
    printf("Enter value of base :");
    scanf("%d",&a);
    printf("Enter value of power :");
    scanf("%d",&b);
    int power=1;
    for(int i=1;i<=b;i++){
        power*=a;
    }
    printf("the number raised to power is %d",power);
    return 0;
}