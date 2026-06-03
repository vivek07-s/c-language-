#include<stdio.h>
#include<string.h>
int main(){
    char str[50];
    int i;
    printf("enter a string :");
    gets(str);
    while(str[i]!='\0'){
        if(str[i]=='0'){
            printf("zero ");
        }
        else if (str[i]=='1'){
            printf("one ");
        }
        else if (str[i]=='2'){
            printf("two ");
        }
        else if (str[i]=='3'){
            printf("three ");
        }
        else if(str[i]=='4'){
            printf("four ");
        }
        else if (str[i]=='5'){
            printf("five ");
        }
        else if (str[i]=='6'){
            printf("six ");
        }
        else if (str[i]=='7'){
            printf("seven ");
        }
        else if (str[i]=='8'){
            printf("eight ");
        }
        else if (str[i]=='9'){
            printf("nine ");
        }
        else {
            printf("%c",str[i]);
        }
        i++;
    }
    return 0;
}