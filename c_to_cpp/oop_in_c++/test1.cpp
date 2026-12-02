#include <iostream>

class Block{
    private: 
        int width;
        int height;
    public:
        Block(int w, int h)
        {
            width = w;
            height = h;
        }
        void block_generation();
        void block_render();
};
void Block::block_render()
{
    std::cout<<"The block is rendering"<<"\n";
}
void Block::block_generation()
{
    std::cout<<"The block is generated"<<"\n";
}


int main(){
    Block block1(10,10);
    block1.block_render();
    block1.block_generation();
   return 0; 
}