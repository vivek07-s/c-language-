#include<stdio.h>
int main(){
    int n;
    char str[100],*p;
    p=str;
    printf("Enter the size of string : ");
    scanf("%d",&n);
    printf("Enter the string : ");
    gets(str);
    while(*p!='\0'){
        if(*p=='a' || *p=='e'){
            *p=*p+3;
        } else if(*p=='o'){
            *p = 'u' ;
        }
        else if(*p=='u'){
          *p = 'a' ;
        }
           else if(*p=='i'){
            *p = 'o' ;
          }
          p++;
    }
    printf("The string after toggling is : %s",str);
    return 0;
}