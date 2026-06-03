#include<stdio.h>
int main(){
    int r,c;
    printf("enter number of rows :");
    scanf("%d",&r);
    printf("enter number of columns :");
    scanf("%d",&c);
    int a[r][c];
    int max= a[0][0];
    printf("enter array elements :");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(a[i][j]>max){
                max=a[i][j];
            }
        }
    }
    printf("maximum elements are :%d",max);
    return 0;
}