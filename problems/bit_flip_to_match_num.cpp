#include<bits/stdc++.h>

    int minBitFlips(int start, int goal) {
        // start: integer, starting number
        // goal: integer, target number
        // Returns the minimum number of bit flips required to convert start to goal
        
        int num = (start^goal);  // finding the all the bit differs between start and goal number
        int cnt = 0;
        while(num) {
            // std::cout<<num<<"\n";
            num &= (num - 1); // counting the bits
            cnt++;
        }
        return cnt;
    }

int main(void){
    std::cout<<minBitFlips(7,10)<<"\n";
    std::cout<<minBitFlips(3,4)<<"\n";
    return 0;
}