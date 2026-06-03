#include<stdio.h>
     void modify(int x){
        x=20;//changes on the copy
    }
        int main(){
            int a=10;
            modify(a);
            printf("%d",a);//output 10
     return 0;
}