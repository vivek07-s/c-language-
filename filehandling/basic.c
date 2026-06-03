#include<stdio.h>
#include<math.h>
#include<limits.h>
int main(){
    float ex=sqrt(16);
    printf("%f\n",ex);
    int x = __INT_MAX__;
    int y = 2147483648;
    printf("%d\n",x);
    //2147483647 it is the maximum value of integer to store 
    printf("%d\n",y); 
    long v = LONG_MAX;//so here ld is used as format specifier to print long values 
    printf("%ld\n",v);
    return 0;
}