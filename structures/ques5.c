#include<stdio.h>
#include<string.h>
struct student {
    int rollno;
    char name[50];
    float m[4];
};
int main(){
    int n,i,j;
    printf("enetr value of n :");
    scanf("%d",&n);
    struct student s[n];
    for(int i=0;i<n;i++){
        printf("enter name of student :");
        scanf("%s",s[i].name);
        printf("enter roll no of student :");
        scanf("%d",&s[i].rollno);
        for(int j=0;j<4;j++){
            printf("enter marks :");
            scanf("%d",&s[i].m[j]);
        }
    }
    for(int i=0;i<n;i++){
    printf("student name is :%s",s[i].name);
    printf("roll no is %d",s[i].rollno);
    printf("marks are ");
    for (int j=0;j<4;j++){
        printf("%d",s[i].m[j]);
    }
}
return 0;
}