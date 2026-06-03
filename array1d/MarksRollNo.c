#include<stdio.h>
int main(){
    int arr[10];
    for(int i=0;i<10;i++){
        printf("enter elements of array :");
        scanf("%d",&arr[i]);

    }
    for(int i=0;i<10;i++){
        if(arr[i]<35){
            printf("%d ",i);
        }
    }

    return 0;
}