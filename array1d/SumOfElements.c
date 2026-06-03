#include<stdio.h>
int main(){
    int size,sum=0;
    int a[size];
    printf("Enter size of array :");
    scanf("%d",&size);
    for(int i=0;i<size;i++){
        printf("enter elements of array :");
        scanf("%d",&a[i]);
    }
    for(int i=0;i<size;i++){
        sum=sum+a[i];
    }
    printf("Sum of array elements: %d\n", sum);
    return 0;
}
