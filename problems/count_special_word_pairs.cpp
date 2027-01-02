#include<bits/stdc++.h>

bool isPrefixAndSuffix(std::string str1, std::string str2){

    int str1Len = str1.size();
    int str2Len = str2.size();
    
    if (str1Len>str2Len)return false;

    int prefixFlag = 1;
    int suffixFlag = 1;


    for (int i = 0; i<str1Len; i++){
        if (str1[i] != str2[i]) prefixFlag = 0;
    }
    if (prefixFlag == 0) return false;

    int shift = (str2Len-str1Len);

    for (int i = 0; i<str1Len; i++){
        if (str1[i] != str2[shift+i]) suffixFlag = 0;
    }
    if (suffixFlag == 0) return false;

    return true;
}

int countSpecialWordPairs(std::vector<std::string>& words) {
    // words: vector<string> - array of words
    // isPrefixAndSuffix("xyz", "xyzxyz")
    int vecLen = words.size(), count = 0; 

    for (int i = 0; i < vecLen; i++) {
        for (int j = i + 1; j < vecLen; j++) {
            if (isPrefixAndSuffix(words[i], words[j])) count++;
        }
    }
    return count;
}


int main(void){
    std::vector<std::string> v1 = {"b","baba","bababa","bb"};
    std::cout<<countSpecialWordPairs(v1)<<"\n";

    v1 = {"ko","kokomo","la","lalala"};
    std::cout<<countSpecialWordPairs(v1)<<"\n";

    return 0;
}