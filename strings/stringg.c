#include<stdio.h>
int main(){
    int i=0;
    char arr[50]="vivek choudhary is best\0";//\0 use krte h jisse hume bar bar apne array ka size chnge nhi krna padega 
    while(arr[i]!='\0'){
        printf("%c",arr[i]);
        i++;
    }
    return 0;
}