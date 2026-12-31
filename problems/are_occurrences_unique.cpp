#include<bits/stdc++.h>

bool areOccurrencesUnique(std::vector<int>& arr) {
    // arr: an array of integers
    // Returns true if the occurrences of each number in the array are unique, false otherwise
    std::map<int,int> m;
    for(int i: arr){
        m[i]++;
    }
    
    std::set<int> s;
    for(auto p: m){
        s.insert(p.second);
    }
    return s.size() == m.size();
}

int main(void)
{
    std::vector<int> v1 = {-3,0,1,-3,1,1,1,-3,10,0};
    std::cout<<areOccurrencesUnique(v1)<<"\n";

    std::vector<int> v2 = {-1,2};
    std::cout<<areOccurrencesUnique(v2)<<"\n";
    
    std::vector<int> v3 = {1,2,2,1,1,3};
    std::cout<<areOccurrencesUnique(v3)<<"\n";

}