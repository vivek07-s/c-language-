#include<stdio.h>
#include<stdlib.h>
int main(){
    int i,j,n;
    int  *fptr;
    printf("enter value of n :");
    scanf("%d",&n);
    int sum=0;
    fptr = (int*)malloc (n* sizeof(int));
     if (fptr==NULL){
        printf("memonry not allocated :");
        return 1;
    }
    printf("enter value of dma");
    for(i=0;i<n;i++){
        scanf("%d",(fptr+i));   
             sum=sum + *(fptr+i);
            }
            printf("sum is %d",sum);
            free(fptr);
    return 0;
}