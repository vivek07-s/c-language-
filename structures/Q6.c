#include<stdio.h>
struct cricket{
    char player_name[50];
    float batting_average;
    char team_name[50];
};
int main(){
    int n;
    printf("enter value of n:");
    scanf("%d",&n);
    struct cricket c[n];
    struct cricket temp;
    printf("enter details of cricketer");
    for(int i=0;i<n;i++){
        printf("enter name of player :");
        gets(c[i].player_name);
        printf("team name:");
        gets(c[i].team_name);
        printf("enter batting average :");
        scanf("%f",&c[i].batting_average);
    }
    int temp=0;
    for(int i=0;i<n-1;i++){
        for(int j=i+1;n;j++){
            if(c[i].batting_average<c[j].batting_average){
            temp=c[i];
            c[i]=c[j];
            c[j]=temp;
        }
    }
}
if(n>=2){
    printf("player with highest average :");
    printf("name of cricketer is :%s\n",c[i].player_name);
    printf(" name of team is :%s\n",c[i].team_name);
    printf("batting average  cricketer is :%f\n",c[i].batting_average);
}
else{
    printf("data not found ");
}
return 0;
}