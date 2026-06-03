#include<stdio.h>
struct student {
    char name[21],sec;
    int rollno;
    float m[4],per;
}s1,s2,s3;
int main(){
    int j;
    float s=0;
    printf("enter 1st student detail :");
    gets(s1.name);
    scanf("%c %d",&s1.sec,&s1.rollno);
    for(int j=0;j<4;j++){
    scanf("%f",&s1.m[j]);
    s+=s1.m[j];     
}
s1.per=s/4;

    printf("enter 2nd  student detail :");
    gets(s2.name);
    scanf("%c %d",&s2.sec,&s2.rollno);
    for(int j=0;j<4;j++){
    scanf("%f",&s2.m[j]);
    s+=s2.m[j];     
}
s2.per=s/4;
printf("enter 3rd  student detail :");
    gets(s3.name);
    scanf("%c %d",&s3.sec,&s3.rollno);
    for(int j=0;j<4;j++){
    scanf("%f",&s3.m[j]);
    s+=s3.m[j];     
}
s3.per=s/4;
if(s1.per>s2.per&&s1.per>s3.per){
    printf("%s %f ",s1.name,s1.per);
}
else if(s2.per>s3.per&&s2.per>s1.per){
    printf("%s %f ",s2.name,s2.per);
}
else{
    printf("%s %f ",s3.name,s3.per);
}
return 0;
}