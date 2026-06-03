#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i<n;i++){
        printf("Enter element %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    int count1=0;
    int count2=0;
    for(int i=0;i<n;i++){
        if(arr[i]%2==0){
            count1++;
    }
        if(arr[i]%3==0){
            count2++;
        }
}
printf("Count of even numbers: %d\n", count1);
printf("Count of even numbers: %d\n", count2);
return 0;
}
