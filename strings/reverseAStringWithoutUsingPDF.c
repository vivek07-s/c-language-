#include<stdio.h>
#include<string.h>
int main(){
    int i=0,j=0;
    int temp=0;
    char str1[100];
    printf("enter a string :");
    gets(str1);
    while(str1[j]!='\0'){
        j++;
    }
    j=j-1;//so that is will point to last character not \0;
    while(i<j){
        temp = str1[i];
        str1[i] = str1[j];
        str1[j] = temp;
        
        j--;
        i++;
    }
    printf("reverse of a string is :%s\n",str1);
    return 0;
}