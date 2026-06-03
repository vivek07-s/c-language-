#include<stdio.h>
#include<math.h>
int square(int n);
int main(){
    int n;
    printf("enter value of n:");
    scanf("%d",&n);
    square(n);
return 0;
}
int square (int n){
    int no=pow(n,2);
    printf("%d",no);
}