#include<stdio.h>
#include<string.h>
struct employee{
    char name[50];
    int id;
    float exp;
    float salary;
};
int main(){
    int n;
    printf("enter value of n:");
    scanf("%d",&n);
    struct employee e[n],temp;
    for(int i=0;i<n;i++){
        printf("enter name :");
        scanf("%s",e[i].name);
        printf("enter id :");
        scanf("%d",&e[i].id);
        printf("enter experience :");
        scanf("%f",&e[i].exp);
        printf("eter salary :");
        scanf("%f",&e[i].salary);
        }
        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<n;j++){
                if(e[i].exp<e[j].exp){
                    temp=e[i];
                    e[i]=e[j];
                    e[j]=temp;
                }
            }
        }
        for(int i=0;i<n;i++){
            printf("%s %d %f %f\n",e[i].name,e[i].id,e[i].exp,e[i].salary);
        }
       return 0; 
}