#include<stdio.h>
#include<string.h>
int main(){
    struct person{
        char name[50];
        int salary;
        int age;
    }V,B;

    V.salary=50000;
    V.age=19;
    strcpy(V.name,"vivek choudhary");

    B.salary=40000;
    B.age=18;
    strcpy(B.name,"bharat ganagwar");

    printf("%s\n",V.name);
    printf("%d",B.age);
    return 0;
}