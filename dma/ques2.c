#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    int *p;
    printf("enter value of n:");
    scanf("%d",&n);
    p=(int*)malloc(n*sizeof(int));
    if(p==NULL){
        printf("memory not allocated ");
        return 1;
    }
    printf("enter values:");
    for(int i=0;i<n;i++){
        scanf("%d",(p+i));
    }
    for(int i=0;i<n;i++){
        if(*(p+i)%5==0){
            printf("no divisible by 5\n");
        }
        else{
            printf("no not divisible by 5 ");
        }
    }
    free(p);
    return 0;
}