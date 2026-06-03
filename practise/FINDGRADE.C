#include<stdio.h>
int main(){
    int m;
    printf("enter value of m:");
    scanf("%d",&m);
    if(m>=90 && m<=100) printf("grade A");
    else if (m>=80 && m<=90) printf("grade B");
    else if (m>=70 && m<=80) printf("grade C");
    else if (m>=60 && m<=70) printf("grade D");
    else printf("fail");
    return 0;
}