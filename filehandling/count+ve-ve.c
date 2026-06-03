#include<stdio.h>
int main()
{
    int n;
    printf("enter value of n:");
    scanf("%d",&n);
    int arr[n];
    printf("enter arrray elements :");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int temp=0;
    for(int i=0;i<n/2;i++){
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d",arr[i]);
    }
    
    return 0;
}