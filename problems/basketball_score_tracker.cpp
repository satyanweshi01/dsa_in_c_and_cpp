#include<bits/stdc++.h>
using namespace std;

int baseballScoreTracker(vector<string>& operations) {
    // operations: vector of strings representing operations to be performed on the score record
    // Returns the total score after processing all operations
    int total=0;
    vector<int> stack;
    for (int i = 0, scorecard_size = operations.size(); i<scorecard_size; i++)
    {
        if (operations[i] == "C") {
            if (!stack.empty()){
            stack.pop_back();
        }}
        else if (operations[i] == "D") {
            int stack_size = stack.size(); 
            if(stack_size>0){
            int value = stack[stack_size-1]*2; 
            stack.push_back(value);
        }}
        else if (operations[i] == "+") {
            int stack_size = stack.size(); 
            if(stack_size>=2){
                int value = stack[stack_size-1] + stack[stack_size-2]; 
                stack.push_back(value);}
            }
        else if (operations[i] == "-") {continue;}
        else {stack.push_back(stoi(operations[i]));}
    }
    for (int i : stack)
    {
        total+=i;
    }
    return total;
}

int main(void)
{
    vector<string> set1 = {"5","-2","4","C","D","9","+","+"};
    vector<string> set2 = {"1","C"};
    vector<string> set3 = {"10","-"};
    vector<string> set4 = {"C","5","6","C"};
    vector<string> set5 = {"5","2","C","D","+"};

    cout<<baseballScoreTracker(set1)<<"\n";
    cout<<baseballScoreTracker(set2)<<"\n";
    cout<<baseballScoreTracker(set3)<<"\n";
    cout<<baseballScoreTracker(set4)<<"\n";
    cout<<baseballScoreTracker(set5);

    return 0;
}