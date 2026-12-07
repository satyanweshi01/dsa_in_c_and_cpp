#include <bits/stdc++.h>
using namespace std;

int main()
{
    string a = "1010";
    int n = a.length();

    // using simple for loop
    for (int i =0; i<n;i++)
    {
        cout<<a[i];
    }
    cout<<"\n";

    // auto and for each loop
    for (auto &ch: a)
    {
        cout<<ch;
    }
    cout<<"\n";

    // using iterator and for loop
    for (string::iterator it = a.begin(); it != a.end(); it++)
    {
        cout<< *it;
    }
    cout<<"\n";
    return 0;
}