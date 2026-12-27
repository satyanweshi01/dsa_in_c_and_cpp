#include <bits/stdc++.h>
std::vector<int> beautyOfSubarrays(std::vector<int>& nums, int k, int x) {
        // nums: the integer array
        // k: the size of each subarray
        // x: the position of the smallest negative integer to find
        
        std::vector<int> result;
        //size of the vector
        int n = nums.size();

        //initial window parameter
        int l = 0, r = k-1;

        while(r<n){
            std::vector<int> temp;
            for(int i = l; i<=r; i++){
                temp.push_back(nums[i]);
            }
            std::sort(temp.begin(), temp.end());

            if (temp[x-1] >= 0) result.push_back(0);
            else result.push_back(temp[x-1]);

            r++;
            l++;
        }
        return result;
    }
int main(void){
    std::vector<int> ex1 = {2, -2, -4, -5, 5};
    std::vector<int> re1 = beautyOfSubarrays(ex1, 3, 2);
    for(int a: re1){
        std::cout<<a<<" ";
    }
    std::cout<<"\n";
    return 0;
}