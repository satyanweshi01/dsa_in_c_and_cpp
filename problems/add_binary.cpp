#include <iostream>
#include <string>


std::string addBinary(std::string a, std::string b) {
    std::string sum = "";
    int i = a.length() - 1;
    int j = b.length() - 1;
    int carry = 0;

    while (i >= 0 || j >= 0 || carry > 0) {
        int current_sum = carry;

        if (i >= 0) {
            current_sum += a[i] - '0'; // character arithmetic
            i--;
        }
        if (j >= 0) {
            current_sum += b[j] - '0';
            j--;
        }

        sum += std::to_string(current_sum % 2); 
        carry = current_sum / 2;                
    }

    std::reverse(sum.begin(), sum.end()); // reversing the string
    return sum;
}
int main()
{
    std::cout<< addBinary("11","1")<<"\n";
    std::cout<< addBinary("1010","1011")<<"\n";
    // std::cout<< addBinary("0","0")<<"\n";

    return 0;
}