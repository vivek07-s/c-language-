#include<stdio.h>
int main(){
    char str[50];
    int i,count=0;
    printf("enter a string :");
    gets(str);
    while(str[i]!='\0'){
        count++;
        i++;
        }
        printf("%d",count);
}