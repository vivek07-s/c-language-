#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
    FILE *fp;
    char str[50];
    fp=fopen("abc.txt","w");
    if(fp==NULL){
        printf("file does not exist :");
        return 1;
    }
    printf("enter the string :");
    scanf("%s",str);
    
    

    return 0;
}