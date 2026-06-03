#include<stdio.h>
int main(){
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    if(ch =='a'&& ch =='e'&& ch =='i'&& ch =='o'&& ch =='u'){
        printf("The character is a vowel.");
    }
    else{
        printf("the character is not a vowel.");
    }
    return 0;
}