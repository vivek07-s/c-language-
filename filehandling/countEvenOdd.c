#include<stdio.h>
int main(){
    int n;
    printf("Enter value of n:");
    scanf("%d",&n);
    int arr[n];
    printf("enter array elements :");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int count1 =0;
    int count2=0;
    for(int i=0;i<n;i++){
        if(arr[i]%2==0){
            count1++;
        }
        else{
            count2++;
        }
    }
    printf("even numbers are %d\n",count1);
    printf("odd numbers are %d",count2);    
    return 0;
}