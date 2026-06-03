#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
int main(){
    char ch,str[50];
    FILE *f1,*f2;
    f1=fopen("abc.txt","w");
    f2=fopen("ab.txt","w");
    if(f1==NULL || f2==NULL){
        printf("error");
        return 1;
    }
    printf("enter string:");
    gets(str);
    fprintf(f1,"%s",str);
    fclose(f1);
    fclose(f2);
    f1=fopen("abc.txt","r");
    f2=fopen("ab.txt","w");
    if(f1==NULL || f2==NULL){
        printf("error");
        return 1;
    }
    while(ch=gets(str)!=EOF){
        ch=tolower(ch);
        fprintf(f2,"%c",ch);
    }
    fclose(f1);
    fclose(f2);
    return 0;
}