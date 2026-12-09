// Find Missing and Repeated Number
// You have an integer array nums originally meant to contain integers from 1 to n with no duplicates. Due to an error, one number in the set was duplicated, and as a result, another integer is missing from the array. Your task is to identify the number that appears twice and the number that is missing.

#include <bits/stdc++.h>
using namespace std;

vector<int> findErrorNums(vector<int>& nums) {
    // nums: vector of integers where one number is duplicated and one is missing
    // vector<int> originalnums = nums;
    
    vector<int> result;

    sort(nums.begin(),nums.end()); // sorting the vector
    int size = nums.size(); // size of the vector

    for (int i = 0; i<size-1; i++)
    {
        if (nums[i+1] - nums[i] == 0) result.push_back(nums[i]);
        if (nums[i+1] - nums[i] > 1) result.push_back(nums[i]+1);
    }
    if (nums[0] != 1) result.push_back(1);
    if (nums[size -1] != size) result.push_back(size);

    return result; 
}
int main(){
    vector<int> nums = {5,3,6,2,4,1,1}; // 1 1 2 3 4 5 6
    for (int i:findErrorNums(nums)){
        cout<<i<<" ";
    }
    cout<<endl;
    nums = {3,1,2,5,3}; //  1 2 3 3 5
    for (int i:findErrorNums(nums)){
        cout<<i<<" ";
    }
}