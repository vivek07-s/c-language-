#include<stdio.h>
void printtable(int n);
int main(){
    int n;
    printf("enter value of n:");
    scanf("%d",&n);
    printtable(n);//argument /actual parameter 
    return 0;
}
void printtable(int n){//parameter /formal parameter
    for(int i=1;i<=n;i++){
        int s=i*n;
        printf("%d ",s);
    }
}