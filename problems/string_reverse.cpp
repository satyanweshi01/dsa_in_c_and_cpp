#include <bits/stdc++.h>

void reverseString(std::vector<char>& s) {
    // s: character array to be reversed in-place
    // Your implementation here
    int str_len = s.size();
    for (int i = 0; i<str_len/2; i++)
    {
        char temp = s[i];
        s[i] = s[str_len-1-i];
        s[str_len-1-i] = temp;
    }
}

int main(void)
{
    std::vector<char> s;
    s.push_back('h');
    s.push_back('e');
    s.push_back('l');
    s.push_back('l');
    s.push_back('o');

    reverseString(s);
    for(char i: s){std::cout<<i;}
    
    return 0;
}