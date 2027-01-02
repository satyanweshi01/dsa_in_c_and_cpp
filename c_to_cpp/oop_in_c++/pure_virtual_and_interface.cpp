#include <iostream>

class Position // interface class
{
    public:
    int x,y;

    virtual void printing() = 0; // pure virtual method
};

class PlayerPosition : public Position 
{
    public:
    const char* name;
    PlayerPosition(int x, int y,const char* name){
        this->x = x;
        this->y = y;
        this->name = name;
        printing();
    }
    void printing() override {
        std::cout<<"Player "<<name<<" spawned at "<<x<<","<<y<<"\n";
    }
    void move(){
        this->x += 5;
        this->y += 5;
    }
};

int main(void){
    std::cout<<"size of position: "<<sizeof(Position)<<"\nsize of playerposition: "<<sizeof(PlayerPosition)<<"\n";

    // Position pos1; this will trigger a error


    PlayerPosition player1(100,100,"Prolay");
    player1.move();
    
    return 0;
}