#include<stdio.h>
int main(){
    // int a[5]={2,4,6,8,1};//5 dabbe create kr liye 
    // printf("%d",a[1]);
    // float a[3]={1.2,2.2,3.3};
    // printf("%f",a[1]);
    // char a[3]={'a','b','c'};
    // printf("%c",a[1]);
    int arr[5];
    
    for(int i=0;i<=4;i++){
        printf("\nEnter elemnts number %d :",i);
        scanf("%d",&arr[i]);
        
    }
    for(int i=0;i<5;i++){
        printf("%d ",arr[i]);
    }

    return 0;
}