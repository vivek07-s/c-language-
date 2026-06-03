#include<stdio.h>
#include<string.h>
int main(){
    char haystack,needle;
    printf("enter the haystack:");
    scanf("%c",&haystack);
    printf("enter the needle :");
    scanf("%c",&needle);
    int n=0;
    int m=0;
    while(haystack[n]!='\0'){
        n++;
    }
    while(needle[n]!='\0'){
        m++;
    }
    if(m==0){
        return 0;
    }
    for(int i=0;i<=n-m;i++){
        int j=0;
        while(j<m && haystack[i+j]==needle[i]){
            j++;
        }
        if(j==m){
            return i;
        }
        return -1;
    }
    return 0;
}
int str(char *haystack,char *needle){
    int n=0;
    int m=0;
    while(haystack[n]!='\0'){
        n++;
    }
    while(needle[m]!='\0'){
        m++
    }
    if(m==0){
        return 0;
    }
    for(int i=0;i<n-m;i++){
        int j=0;
        while(j<m && haystack[i+j] && needle[i]){
            j++;
        }
        if(j==m){
            return 1;
        }
        return -1;
    }
}