#include <bits/stdc++.h>

int divide(int dividend, int divisor) {
    if (dividend == INT_MIN && divisor == -1) return INT_MAX;
    if (divisor == 0) return 0;

    bool isNegative = (dividend < 0) ^ (divisor < 0);

    long long a = abs((long long)dividend);
    long long b = abs((long long)divisor);
    long long result=0;


    while(a>=b){
        long long temp = b, count =1;
        while(a >= (temp<<1)){
            temp<<=1;
            count<<= 1;
        }
        a-=temp;
        result += count;
    }

    return isNegative? -result : result;
}
int main(void)
{
    std::cout<<((divide(7,-3) == -2)?"Testcase1 passed":"Testcase1 failed")<<"\n";
    std::cout<< ((divide(10,3) == 3)?"Testcase2 passed":"Testcase2 failed")<<"\n";
    std::cout<< ((divide(10,0) == 0)?"Testcase3 passed":"Testcase3 failed")<<"\n";
    std::cout<<((divide(21474864,1) == 21474864)?"Testcase4 passed":"Testcase4 failed")<<"\n";
    std::cout<<((divide(-2147483648,-1) == 2147483647)?"Testcase5 passed":"Testcase5 failed")<<"\n";

    
    return 0;
}
