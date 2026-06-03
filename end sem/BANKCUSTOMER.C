#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct customer {
    char name[100];
    int acc_no;
    float balance;
};
void low_customer(struct customer c[],int n);
void update_customer(struct customer c[],int n);
int main(){
    int n;
    printf("enter value of n:");
    scanf("%d",&n);
    struct customer c[n];
    for(int i=0;i<n;i++){
        printf("enter name of customer :");
        scanf("%s",c[i].name);
        printf("enter account number :");
        scanf("%d",&c[i].acc_no);
        printf("enter acc balance :");
        scanf("%f",&c[i].balance);
    }
   low_customer(c,n);
   update_customer(c,n);
    return 0;
}
void low_customer(struct customer c[],int n){
    for(int i=0;i<n;i++){
        if(c[i].balance<5000){
            printf("customer with low balance is %s\n",c[i].name);
            printf("customer with low balance is %d\n",c[i].acc_no);
            printf("customer with low balance is %f\n",c[i].balance);
        }
    }
}
void update_customer(struct customer c[],int n){
    for(int i=0;i<n;i++){
        if(c[i].balance>10000){
            c[i].balance=c[i].balance+1000;
        }
    }
}