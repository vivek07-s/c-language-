#include<stdio.h>
#include<string.h>
int main(){
    int i;
    int count = 0;
    char str[100];
    printf("enter string :");
    fgets(str);
    while(str[i]!='\0'){
        count ++;
        i++;
    }
    printf("the length of string is %d ",count);
    return 0;
}