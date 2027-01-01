#include <bits/stdc++.h>

int hIndex(std::vector<int>& citations) {
    // citations: sorted vector of integers representing the number of citations per paper
    // Return the researcher's h-index
    int n = citations.size();
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (citations[mid] >= n - mid) {
            right = mid - 1;  
        } else {
            left = mid + 1;  
        }
    }

    return n - left;
}

int main(void){
    std::vector<int> v = {0,1,3,5,6};
    std::cout<<((hIndex(v)==3)?"Testcase 1 passed":"Testcase 1 failed")<<"\n";

    v = {1,2,100};
    std::cout<<((hIndex(v)==2)?"Testcase 2 passed":"Testcase 2 failed")<<"\n";

    v = {0};
    std::cout<<((hIndex(v)==0)?"Testcase 3 passed":"Testcase 3 failed")<<"\n"; 

    v = {10,10,10,10};
    std::cout<<((hIndex(v)==4)?"Testcase 4 passed":"Testcase 4 failed")<<"\n";

    return 0;
}