#include<stdio.h>
int factorial(int x){
    int fact=1;
    for(int i=1;i<=x;i++){  
        fact=fact*i;
    }
    return fact;
}
int main(){
    int n;
    printf("Enter value of n:");
    scanf("%d",&n);
    int r;
    printf("Enter value of r:");
    scanf("%d",&r);
    int nfact = factorial(n);
    int rfact = factorial(r);
    int nrfact = factorial(n-r);
    int ncr=nfact/(rfact-nrfact);
    printf("%d",ncr);
    return 0;
}