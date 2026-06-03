#include<stdio.h>
int main(){
    char arr[] ={'h','e','l','l','o'};
    // char arr[] ="hello"; ye dono (uper wali line )se same hi print hoga pr better h ye niche wala usee krein 
    int i=0;
    while(i<5){
        printf("%c",arr[i]);
        i++;
    }
    return 0;
}