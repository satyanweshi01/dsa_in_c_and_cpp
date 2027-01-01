#include <bits/stdc++.h>

int hIndex(std::vector<int>& citations) {
    // citations: sorted vector of integers representing the number of citations per paper
    // Return the researcher's h-index


    int vec_size = citations.size();

    if (vec_size == 1 && citations[0] == 0) return 0;
    if (vec_size == 1) return 1;

    int i;

    for (i = 0; i<vec_size; i++){

        if (citations[i] >= (vec_size-i)) break;
    }
    return vec_size-i;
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