#include<stdio.h>
#include<string.h>
int main(){
    char str1[100];
    printf("enter first string :");
    gets(str1);
    strrev(str1);
    printf("string after reverse is :%s\n",str1);
    return 0;

}