#include<stdio.h>
#include<string.h>

    struct pokemon{
        int hp;
        int speed;
        int attack;
        char tier;
        char name[50];
    }pokemon ;
int main(){
    int n;

    printf("Enter value of n :");
    scanf("%d",&n);
    struct pokemon arr[n];

    for(int i=0;i<n;i++){
        printf("enter details of pokemon :\n");

        printf("enter name :");
        scanf("%s",&arr[i].name);

        printf("enter hp :");
        scanf("%d",&arr[i].hp);

        printf("enter speed :");
        scanf("%d",&arr[i].speed);

        printf("enter tier (A/B/C) :");
        scanf(" %c",&arr[i].tier);

        printf("enter attack :");
        scanf("%d",&arr[i].attack);
    }
    printf("pokemon details :");
    for(int i=0;i<n;i++){
        printf("pokemon",i+1);
        printf("Attack is: %d\n",arr[i].attack);
        printf("HP is: %d\n",arr[i].hp);
        printf("Speed is :%d\n",arr[i].speed);
        printf("Tier is :% c\n",arr[i].tier);
        printf("Name is :%s\n",arr[i].name);
    }
    return 0;
}