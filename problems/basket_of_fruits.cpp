#include <bits/stdc++.h>

int totalFruit(std::vector<int>& fruits) {
    // `fruits`: a vector where each element indicates the type of fruit on that tree
    // Return the maximum number of fruits that can be picked
    
    std::map<int,int> m;
    int l = 0 , r = 0, maxFruit = 0, treeSize = fruits.size(); // two pointer
    
    while(r<treeSize){
        m[fruits[r]]++;

        while(m.size()>2){
            m[fruits[l]]--;
            if (m[fruits[l]] == 0) m.erase(fruits[l]);
            l++;
        }
        maxFruit = std::max(maxFruit, r - l + 1);
        r++;

    }
    return maxFruit;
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