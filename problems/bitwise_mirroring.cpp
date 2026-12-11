#include<bits/stdc++.h>
using namespace std;

uint32_t reverseBits(uint32_t n) {
    // n: a 32-bit unsigned integer
    // Returns a 32-bit unsigned integer with bits reversed
    uint32_t result=0;
    while (n != 0)
    {
        int bit = n&1;
        result<<=1;
        result+=bit;
        n>>=1;
    }
    return result;
}

int main(){
    cout<<reverseBits(0)<<"\n";
    cout<<reverseBits(8)<<"\n";
    cout<<reverseBits(234325)<<"\n";

    return 0;
}