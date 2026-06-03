#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    int *p;
    int c=0;
    printf("enter value of n:");
    scanf("%d",&n);
    p=(int*)calloc(n,sizeof(int));
    if (p==NULL)
    {
        printf("memory not allocated :");
    }   
        printf("enter value of dma ");
        for(int i=0;i<n;i++){
            scanf("%d",(p+i));
        }
        for (int  i = 0; i < n; i++)
        {
            if(*(p+i)%10==0){
                c++;
            }
        }
        printf("no divisible by 10 are :%d",c);
        free(p);
        
    
    return 0;
}