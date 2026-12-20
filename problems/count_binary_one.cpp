#include <bits/stdc++.h>

std::vector<int> countBinaryOnes(int n) {
    // n: integer, the end of the range
    // Return a vector where each element i contains the count of binary ones in i
    std::vector<int> result(n+1,0); // initializing with zeros
    
    // for(int i=0; i<=n ;i++){
    //     int value = 0, num = i;
    //     while(num!=0){
    //         num = num & (num-1);
    //         value++;
    //     }
    //     result.push_back(value);
    // }
    for (int i=0; i<=n; i++){
        result[i] = result[i>>1] + (i&1);
    }

    return result;
}

int main(void){
    std::vector<int> s = countBinaryOnes(5);
    for(int i: s){
        std::cout<<i<<" ";
    }
    std::cout<<"\n";
    return 0;
}