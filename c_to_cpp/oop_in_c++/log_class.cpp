#include<iostream>

class Log{

    private:
    
    int m_LogLevel; 

    public:
    void SetLevel(int level){
        this->m_LogLevel = level;
    }
    void Warn(const char* message){
        std::cout<<message<<"\n";
    }

};


int main(void){

    Log log;
    log.SetLevel(2);
    log.Warn("Hello!");


    return 0;
}