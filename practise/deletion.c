#include<stdio.h>
int main(){
    int n,pos,value;
    printf("enter value of n:");
    scanf("%d",&n);
    int arr[n];
    printf("enter ele of array :");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("enter index to delete :");
    scanf("%d",&pos);
    for(int i=pos;i<n-1;i++){
        arr[i]=arr[i+1];
        n--;
    }
    printf("ele are deleted are :");
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    return 0;
}