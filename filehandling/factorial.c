#include<stdio.h>
int main(){
    int n;
    printf("enter value of n :");
    scanf("%d",&n);
    int arr[n];
    printf("enter array elements :");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    
    for(int i=0;i<n;i++){
        int fact=1;
        for(int j=1;j<=arr[i];j++){
        fact = fact *j;
    }
     printf("%d\n",fact);
}
   
    return 0;
}