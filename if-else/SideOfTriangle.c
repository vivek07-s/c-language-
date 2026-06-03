#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter value of a");
    scanf("%d",&a);
    printf("enter value of b");
    scanf("%d",&b);
    printf("enter value of c");
    scanf("%d",&c);
    if((a+b)>c && (b+c)>a && (c+a)>b){
        printf("valid triangle");
    }
    else{
        printf("invalid triangle");
    }
    return 0;
}