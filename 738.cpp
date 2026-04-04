#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string num1, num2;
    cin >> num1 >> num2;
    
    // 确保num1是较长的字符串
    if (num1.length() < num2.length()) {
        swap(num1, num2);
    }
    
    // 反转字符串，从个位数开始计算
    reverse(num1.begin(), num1.end());
    reverse(num2.begin(), num2.end());
    
    string result = "";
    int carry = 0;
    
    // 逐位相加
    for (int i = 0; i < num1.length(); i++) {
        int digit1 = num1[i] - '0';
        int digit2 = (i < num2.length()) ? num2[i] - '0' : 0;
        
        int sum = digit1 + digit2 + carry;
        carry = sum / 10;
        result += (sum % 10) + '0';
    }
    
    // 处理最后的进位
    if (carry > 0) {
        result += carry + '0';
    }
    
    // 反转结果字符串，得到正确的顺序
    reverse(result.begin(), result.end());
    
    cout << result << endl;
    
    return 0;
}