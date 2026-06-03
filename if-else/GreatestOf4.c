#include<stdio.h>
int main(){
    int a,b,c,d;
     printf("enter value of a :");
     scanf("%d",&a);
     printf("enter value of b :");
     scanf("%d",&b);
     printf("enter value of c :");
    scanf("%d",&c);
    printf("enter value of d :");
    scanf("%d",&d);
    if(a>b && a>c && a>d){
        printf("a is greater\n");
    }
    else if(b>c && b>a && b>d) {
        printf("b is greater\n");
    }
    else if(c>a && c>b && c>d){
        printf("c is greater\n");
    }
    else {
        printf("d is greater\n");
    }
    return 0;
}