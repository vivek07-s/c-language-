#include<stdio.h>
int main(){
    int a;
    printf("enter value of a:");
    scanf("%d",&a);
    int b;
    printf("enter value of b :");
    scanf("%d",&b);
    char ch;
    printf("enter operation to be performed(+,-,*,%) :");
    scanf(" %c",&ch);
    switch(ch){
        case '+':
            printf("%d",a+b);
            break;
        case '-':
            printf("%d",a-b);
            break;
        case '*':
            printf("%d",a*b);
            break;
        case '/':
            printf("%d",a/b);
            break;
        case '%':
            printf("%d",a%b);
            break;
        default:
            printf("invalid input");

    }
    return 0;
}