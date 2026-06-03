#include<stdio.h>
int main(){
    int n,sum=0;
    printf("enter value of n:");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter value of arr[%d]:",i);
        scanf("%d",&arr[i]);
    }   
    int max = arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max = arr[i];
        }
        sum+=arr[i];
    }
    printf("maximum value of array is %d\n",max);
    printf("sum of array is %d\n",sum);
    return 0;
}