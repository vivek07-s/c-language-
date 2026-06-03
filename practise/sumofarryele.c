#include<stdio.h>
int main(){
    int n,sum=0;
     float average;
    printf("enter value of n :");
    scanf("%d",&n);
    int arr[n];
    printf("enter array elements :");
    for (int  i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        sum=sum+arr[i];
        average=sum/n;

    }
    printf("sum of array elements is :%d\n",sum);
    printf("average of array elements is :%f",average);
    return 0;
}