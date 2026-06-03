#include<stdio.h>
#include<string.h>
struct student {
    char name[20];
    char sec;
    int rollno;
    float m[3];
};
int main(){
    struct student s[5];
    File *f;
    f = fopen("student.txt", "w");
    if(f==NULL){
        printf("Error opening file");
        return 1;
    }
    for(int i=0;i<=5;i++){
        printf("enter name:");
        gets(str);
        printf("enter section:");
        scanf("%c",&s[i].sec);
        printf("enter roll no :");
        scanf("%d",&s[i].rollno);
        printf("enter marks :");
        for(int j=0;j<3;j++){
            scanf("%f",&s[i].m[j]);
        }
        fprintf(f,"%s %c %d %f %f %f %f",s[i].name,s[i].rollno,s[i].sec,s[i].m[0],s[i].m[1],s[i].m[2]);
    }
    fclose(f);
    f=fopen("student.txt","r");
    if(f==NULL){
        printf("Error opening file");
        return 1;
    }
    for(int i=0;i<=5;i++){
        float average = (m1+m2+m3)/3.0
        fscanf(fp, "%s %d %c %f %f %f", name, &rollno, &sec, &m1, &m2, &m3);
        printf("Name: %s, rollno: %d, Section: %c, Average: %.2f", name, rollno, sec, avg);

    }
    return 0;
}