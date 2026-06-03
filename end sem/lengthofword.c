#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int i=0,c=0;
    printf("Enter a string : ");
    gets(str);
    while(str[i]!='\0'){
        if(str[i]!=' '){
            c++;
        } else if(c>0){
            printf("%d ",c);
            c=0;
        }
        i++;
        }
     if(c > 0) {
        printf("%d", c);
    }
    return 0;
}