#include<stdio.h>
int main(){
    char ch;
    printf("enter charatcter :");
    scanf("%c",&ch);
    if(ch>='A'&& ch<='Z' || ch>='a' && ch<='z'){
        printf(" inputed character are alphabets ");
    }
    else if(ch>='0' && ch<='9'){
        printf("numbers ");
    }
    else{
        printf("special charactwrs ");
    }
    return 0;
}