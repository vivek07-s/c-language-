#include<stdio.h>
#include<string.h>
int main(){
    struct book{
        char name[50];
        float price;
        int noofpages;
    }a,b,c;

    a.noofpages = 100;
    a.price = 56.69;
    strcpy(a.name,"secret seven");
    
    printf("%d\n",a.noofpages);
    printf("%f\n",a.price);
    printf("%s\n",a.name);

    b.noofpages = 1000;
    b.price = 90.00;
    strcpy(b.name,"secret heven");

     printf("%d\n",b.noofpages);
    printf("%f\n",b.price);
    printf("%s\n",b.name);
    
    c.noofpages = 100;
    c.price = 56.69;
    strcpy(c.name,"chutiya bharat");

       printf("%d\n",b.noofpages);
    printf("%f\n",b.price);
    printf("%s\n",b.name);

    return 0;
}