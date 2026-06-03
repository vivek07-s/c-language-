#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    int *p;
    int temp;
    printf("enter value of n :");
    scanf("%d",&n);
    p=(int*)calloc(n,sizeof(int));
    if(p==NULL){
        printf("error");
        return 1;
    }
    printf("enter values of dma :");
    for(int i=0;i<n;i++){
        scanf("%d",(p+i));
    }
    for(int i=0;i<n/2;i++){
        temp=p[i];
        p[i]=p[n-i-1];
        p[n-i-1]=temp;
    }
    for(int i=0;i<n;i++){
    printf("%d ",p[i]);}
    free(p);
    return 0;
}