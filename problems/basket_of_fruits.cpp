#include <bits/stdc++.h>

int totalFruit(std::vector<int>& fruits) {
    // `fruits`: a vector where each element indicates the type of fruit on that tree
    // Return the maximum number of fruits that can be picked
    
    std::map<int,int> m;

    for(int i : fruits){
        if(m[i] >= 1)m[i]++;
        else m[i] = 1;
    }

    int ultimateMax = 0;

    for (auto it = m.begin(); it != m.end() && std::next(it) != m.end(); ++it) {
        auto next_it = std::next(it);
        int sum = it->second + next_it->second;
        if (ultimateMax<sum) ultimateMax = sum;
    }
    return ultimateMax; 
    
}


int main(void){
    
    std::vector<int> v = {1,2,1};
    std::cout<<((totalFruit(v) == 3)?"Testcase 1 passed\n":"Testcase 1 failed\n");

    
    std::vector<int> v1 = {0,1,2,2};
    std::cout<<((totalFruit(v1) == 3)?"Testcase 2 passed\n":"Testcase 2 failed\n");

    std::vector<int> v2 = {1,2,3,2,2};
    std::cout<<((totalFruit(v2) == 4)?"Testcase 3 passed\n":"Testcase 3 failed\n");


    return 0;
}