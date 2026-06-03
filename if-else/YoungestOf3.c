#include<stdio.h>
int main(){
    int a,b,c;
     printf("enter age of ram :");
     scanf("%d",&a);
     printf("enter age of shyam :");
     scanf("%d",&b);
     printf("enter age of ajay:");
    scanf("%d",&c);
    if(a<b && a<c){
        printf("Ram is youngest\n");
    }
    else if(b<c && b<a) {
        printf("Shyam is youngest\n");
    }
    else {
        printf("Ajay is youngest\n");
    }
    return 0;
}