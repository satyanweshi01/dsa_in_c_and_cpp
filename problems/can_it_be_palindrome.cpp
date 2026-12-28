#include<bits/stdc++.h>

bool canBePalindrome(const std::string& s) {
    // s: string - input string
    // Return true if it's possible to make the string a palindrome by removing at most one character
    int str_len = s.size();
    // std::cout<<str_len;
    int l = 0, r = str_len-1, flag = 0;

    while(l<r){
        if(s[l] != s[r]) flag++;
        l++;
        r--;
    }

    if(flag>1) return false;
    else return true;
}


int main(void){
    std::cout<<canBePalindrome("kajak");
    std::cout<<canBePalindrome("radkar");

    return 0;
}