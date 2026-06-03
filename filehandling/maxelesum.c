#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Enter a number: ");
    scanf("%d", &n);
    int arr[n];
    for(int i = 0; i<n;i++){
        scanf("%d",&arr[i]);
    }
    int max = arr[0];
    for(int i = 0; i<n;i++){
        if(arr[i]>max){
            max = arr[i];
        }
        sum+=arr[i];
    }
    printf("%d",max);
    printf("%d",sum);
    return 0;
}