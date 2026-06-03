#include<stdio.h>
void namaste ();
void bonjour ();

int main(){
    printf("enter i for indian and f for french :");
    char ch;
    scanf("%c",&ch);
    if (ch == 'i'){
        namaste();
    }
    else if (ch == 'f'){
        bonjour();
    }
    else{
        printf("invalid input\n");
    }
}
void namaste (){
    printf("Namaste\n");
}
void bonjour (){
    printf("bonjour\n");
}