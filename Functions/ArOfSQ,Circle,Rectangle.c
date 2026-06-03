#include<stdio.h>
#include<math.h>

float square(float side);
float rectangle(float a , float b);
float circle(float radius);

int main(){
    float a,b;
    printf("enter value of a:");
    scanf("%f",&a);
    printf("enter value of b:");
    scanf("%f",&b);
    printf("%f",rectangle(a,b));

    float side;
    printf("enter side of square:");
    scanf("%f",&side);
    printf("%f",square(side));

    float radius;
    printf("enter radius of circle:");
    scanf("%f",&radius);
    printf("%.2f",circle(radius));
    return 0;
}

float square(float side){
    return side*side;
}

float rectangle(float a,float b){
    return a*b;
}

float circle(float radius){
    float pi=3.14;
    return pi*radius*radius;
}