#include<stdio.h>
int main(){
    int n;
    printf("Enter Value Of N:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if(n%3==0){
                printf("%d",i);
            }
            else("Error");
        }
        printf("\n");
    }
    return 0;
}