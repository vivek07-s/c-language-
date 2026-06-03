#include<stdio.h>
int main(){
    int r;
    printf("enter number of rows:");
    scanf("%d",&r);
    int c;
    printf("enter number of columns:");
    scanf("%d",&c);
    int arr[r][c];
        printf("enter elements of first matrix :\n");
        for (int i = 0; i <r; i++){
             for (int j = 0; j < c; j++){
                scanf("%d",&arr[i][j]);
             }
             
            }
            int sum=0;
            for(int i=0;i<r;i++){
                for(int j=0;j<c;j++){
                  sum = sum + arr[i][j];
                }
            }
            printf("The matrix after calculation is %d \n",sum);
                        
    return 0;
}