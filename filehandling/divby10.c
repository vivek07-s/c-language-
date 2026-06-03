#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(){
    int n,num;
    FILE *fp;
    fp=fopen("div.txt","w");
    if(fp==NULL){
        printf("file does not exist ");
    }
    printf("enter value of n:");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&num);
        fprintf(fp,"%d ",num);
    }
    fclose(fp);
    fp=fopen("div.txt","r");
    while(fscanf(fp,"%d ",num)!=EOF){
        if(num%10==0){
            printf("%d",num);
        }
    }
    fclose(fp);
    return 0;
}