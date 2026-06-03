#include<stdio.h>
#include<string.h>
struct emp{
    int emp_id;
    char name[50];
    char desig[50];
};
void display(struct emp e[],int n);

int main(){
    int n;
    printf("enter value of n:");
    scanf("%d",&n);

    struct emp e[n];
    printf("enter details of employee :");
    for(int i=0;i<n;i++){
         printf("enter name of employee :");
        scanf("%s",e[i].name);
        printf("enter designation of employee :");
        scanf("%s",e[i].desig);
        printf("enter employee id ");
        scanf("%d",&e[i].emp_id);
    }
    display (e,n);
    return 0;
    }
    void display(struct emp e[],int n){
        int check=0;
        for(int i=0;i<n;i++){
        if(strcmp(e[i].desig,"manager")==0){
            check=1;
            printf("Name is :%s\n",e[i].name);
            printf("Designation is :%s\n",e[i].desig);
            printf("Employee id is :%d\n",e[i].emp_id);
        }
    }
    if(!check){
        printf("data not found ");
    }
    }


