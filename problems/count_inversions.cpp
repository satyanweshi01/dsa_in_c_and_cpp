#include <bits/stdc++.h>
int inversion = 0;

std::vector<int> Merge(std::vector<int>& left, std::vector<int>& right){
    std::vector<int> sorted_vec;
    int left_size = left.size(), l = 0, r = 0;
    int right_size = right.size();
    while (l!= left_size || r!= right_size){
        
        if (l == left_size){
            sorted_vec.push_back(right[r]);
            r++;
        }
        else if (r == right_size){
            sorted_vec.push_back(left[l]);
            l++;
        }
        else if (left[l]<=right[r]){
            sorted_vec.push_back(left[l]);
            l++;
        }
        else{
            sorted_vec.push_back(right[r]);
            r++;
            inversion += (left_size-l);
        }
    }
    return sorted_vec;
}

std::vector<int> Mergesort(int lo,int hi,std::vector<int>& a){
    if (lo == hi) 
    {
        std::vector<int> r;
        r.push_back(a[lo]);
        return r;
    }
    int mid = (lo+hi)/2;

    std::vector<int> left = Mergesort(lo, mid, a);
    std::vector<int> right = Mergesort(mid+1, hi, a);
    
    return Merge(left, right);
}

int countInversions(std::vector<int>& arr) {
    // arr: integer array containing the heights
    // Implement your solution to count inversions
    int hi1 = arr.size();
    inversion = 0;
    // left segment lo->mid
    // right segment mid+1->hi
    // until each segment consist only only one element
    if (hi1 == 0) return 0;

    
    Mergesort(0,hi1-1,arr);
    return inversion;
}

int main(void){
    std::vector<int> v1 = {2,4,1,3,5};
    std::cout<<countInversions(v1)<<"\n";

    
    std::vector<int> v2 = {5,4,3,2,1};
    std::cout<<countInversions(v2)<<"\n";
    

    return 0;
}