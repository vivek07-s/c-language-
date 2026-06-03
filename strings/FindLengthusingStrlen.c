#include<stdio.h>
#include<string.h>
int main(){
    int count = 0;
    char str[100];
    printf("Enter a string :\n");
    gets(str);
    count = strlen(str);
    // scanf("%s ",str);
    printf("length of string is : %d ",count);
    return 0;
}