#include<stdio.h>
int main(){
    int n,i;
    printf("enter value of n :");
    scanf("%d",&n);
    int first = 3;
    int ratio = 4;
    int terms = 5;
    int value = first;
    for ( i = 1; i < terms; i++)
    {
        value*=ratio;
        printf("%d\n",value);
    }
    
    return 0;
}