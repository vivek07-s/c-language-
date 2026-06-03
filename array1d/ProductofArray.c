#include<stdio.h>
int main(){
    int n;
    int product=1;
    
    printf("Enter size of array :");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("enter elements of array %d :",i+1);
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        product=product*a[i];
    }
    printf("%d",product);
    return 0;
}