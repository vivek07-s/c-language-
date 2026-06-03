#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    int arr[n];
    printf("enter array elements :");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int min =arr[0];
    int max =arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max = arr[i];
        }
        else if(arr[i]<min){
            min=arr[i];
        }
        sum+=arr[i];
    }
    printf("Sum of array elements: %d",sum);
    printf("minimum is %d\n",min);
    printf("maximum is %d\n",max);
    return 0;
}