#include<stdio.h>
int main(){
    struct pokemon{//user defined datatype 
        int hp;
        int speed;
        int attack;
    }pikachu,bharat;
   
        pikachu.attack = 100;
        pikachu.hp = 50;
        pikachu.speed = 200;

        bharat.attack=100;
        bharat.hp=500;
        bharat.speed=1000;
    return 0;
}