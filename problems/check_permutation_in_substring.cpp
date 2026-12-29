#include <bits/stdc++.h>

bool checkPermutationInSubstring(const std::string& s1, const std::string& s2) {
    // s1: the string whose permutations we are checking for
    // s2: the string where we need to check if it contains a permutation of s1
    
    std::string target = s1;
    int targetLen = target.size();

    std::unordered_map<char,int> m1;
    for (char i : target){
        if (m1[i] == 0) m1[i] = 1;
        else m1[i] += 1; 
    }
    int l = 0, r=targetLen-1;

    while(r<s2.size()){
        std::unordered_map<char,int> m2;
        for (int i = l; i<=r; i++){
            if (m2[s2[i]] == 0) m2[s2[i]] = 1;
            else m2[s2[i]] += 1; 
        }
        if (m1==m2) return true;
        l++;
        r++; 
    }
    return false;
}


int main(void){
    std::string s1 = "xy", s2 = "tyxwindow";
    std::cout<<checkPermutationInSubstring(s1,s2);

    s1 = "xy", s2 = "tywndwo";
    std::cout<<checkPermutationInSubstring(s1,s2);

    return 0;
}