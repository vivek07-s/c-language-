#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
    int n,num;
    FILE *fp;
    fp=fopen("abc.txt","w");
    if(fp==NULL){
        printf("file does not exist");
        exit (1);
    }
    printf("Enter the n : ");
    scanf("%d",&n);
    printf("Enter the numbers : ");
    for (int i=0;i<n;i++){
        scanf("%d",&num);           //normal input 
        fprintf(fp,"%d ",num);        // file ke andr 
    }
    fclose(fp);
    fp=fopen("abc.txt","r");
    while(fscanf(fp,"%d",num)!=EOF){       // %d wale me fscanf se krdo or string wale me ch=getc() se kro
          if(num%10==0){
            printf("%d ",num);
          }
    }
    fclose(fp); 
    return 0;
}