#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int i=0;
    char ch,alp,*p;
    printf("Enter a string: ");
    gets(str);
    p=str;
    printf("enter a character to delete :");
    scanf("%c",&alp);
    while((ch=*(p+i))!='\0'){
        if(ch!=alp){
            printf("%c",ch);
        }
        i++;
    }
    return 0;
}
