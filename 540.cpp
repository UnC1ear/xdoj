#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s;
    int k;
    
    // 读取输入
    getline(cin, s);
    cin >> k;
    
    int n = s.length();
    
    // 遍历字符串，每次处理 2k 个字符
    for (int i = 0; i < n; i += 2 * k) {
        // 确定要反转的范围
        int left = i;
        int right = min(i + k, n);  // 确保不越界
        
        // 反转前 k 个字符
        reverse(s.begin() + left, s.begin() + right);
    }
    
    cout << s << endl;
    
    return 0;
}