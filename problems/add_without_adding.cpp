#include <bits/stdc++.h>


int addWithoutAdd(int a, int b) {
    while (b!=0){
    int carry = (a&b)<<1;
    a = a^b;
    b = carry;
    std::cout<<a<<" "<<b<<"\n";
    }
    return a;
}
int main(void){
    std::cout<<((addWithoutAdd(1,2) == 3)?"Taskcase1 passed":"Taskcase1 failed")<<"\n";
    std::cout<<((addWithoutAdd(4,3) == 7)?"Taskcase2 passed":"Taskcase2 failed")<<"\n";
    std::cout<<((addWithoutAdd(8,5) == 13)?"Taskcase3 passed":"Taskcase3 failed")<<"\n";
    std::cout<<((addWithoutAdd(2,3) == 5)?"Taskcase4 passed":"Taskcase4 failed")<<"\n";
    std::cout<<((addWithoutAdd(3,2) == 5)?"Taskcase5 passed":"Taskcase5 failed")<<"\n";


    return 0;
}