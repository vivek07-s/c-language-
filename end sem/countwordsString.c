#include<stdio.h>
#include<string.h>
int main(){
    char str[50];
    int i,count=0;
    printf("Enter a string: ");
    gets(str);
    while(str[i]!='\0'){
        if(str[i]==' ' && str[i+1]!= ' ' && str[i+1]!='\0'){
            count++;
        }
        i++;
    }
    printf("%d",count+1);
    return 0;
}