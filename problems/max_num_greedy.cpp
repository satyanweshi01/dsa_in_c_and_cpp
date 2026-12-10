#include <bits/stdc++.h>
using namespace std;

int maximizeNumber(int nums) {
    vector<int> num_arr;
    int result = 0;
    while(nums!=0){
        int num_mod = nums%10;
        
        num_arr.push_back(num_mod);
        nums = nums/10;
    }
    int flag=0;
    for (int i = num_arr.size()-1 ; i>=0; i--)
    {   int value;
        if (num_arr[i] == 6 && flag == 0) {value = 9; flag = 1;}
        else value = num_arr[i];
        result+=value*pow(10,i);
    }
    return result;
    
}
int main()
{
    cout<< maximizeNumber(9996)<<"\n";
    cout<< maximizeNumber(9669);
    
}