#include<iostream>

struct Entity{
    int x,y;
    static int z;

    static void printing(){
        std::cout<<z<<"\n";
    }
};

int Entity::z = 888; // the static member must be defined

int main(void){

    Entity e = { // do not need the struct keyword here unlike c
        .x = 10, // damn c++
        .y = 5,
    };

    e.z =10;

    Entity e1 = {
        .x = 11,
        .y = 6,
    };

    e1.z = 1000;
    Entity::z = 1001; // static variable do not belong to a particular object, it belongs to the class

    std::cout<<e.x<<" "<<e.y<<" "<<e.z<<"\n";
    std::cout<<e1.x<<" "<<e1.y<<" "<<e1.z<<"\n";

    Entity::printing();
    return 0;
}