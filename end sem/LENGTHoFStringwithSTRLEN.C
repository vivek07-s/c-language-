#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int c;
    printf("Enter a string: ");
    gets(str);
    c=strlen(str);
    c=c-1;// space ko hatane k liye 
    printf("the length of string is :%d ",c);
    return 0;
    
}