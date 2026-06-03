#include<stdio.h>
#include<string.h>
struct emp{
    char name[50];
    char desig[50];
    int emp_id;
};
int main(){
    int n;
    printf("enter n: ");
    scanf("%d",&n);
    struct emp e[n];
    for(int i=0;i<n;i++){
        printf("enter name of employee :");
        scanf("%s",e[i].name);
        printf("enter designation of employee :");
        scanf("%s",e[i].desig);
        printf("enter employee id ");
        scanf("%d",&e[i].emp_id);
    }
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
    return 0;
}