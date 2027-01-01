#include<iostream>

class Position{

    private:
    int X, Y;

    public:
    Position(int x,int y){
        X = x; // this->X = x;
        Y = y; // this->Y = y;
    }
    void printing(){
        std::cout<<X<<" "<<Y<<"\n";
    }
    ~Position(){
        std::cout<<"Position destroyed"<<"\n";
    }
};

int main(void){
    Position player_pos(100,200);
    player_pos.printing();
    return 0;
}