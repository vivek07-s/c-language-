#include<stdio.h>
int main(){
    int cp,sp;
    printf("enter value of cost price: ");
    scanf("%d",&cp);
    printf("enter value of selling price: ");
    scanf("%d",&sp);
    if(sp>cp){
        printf("Profit");
    }
    if (cp>sp){
        printf("loss");
    }
    if(sp==cp){
        printf("no profit and no loss");
    }
    return 0;
}