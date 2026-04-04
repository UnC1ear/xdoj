#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s;
    getline(cin, s);  // 读取包含空格的整行字符串
    
    // 删除所有 '*' 字符
    string result;
    for (char c : s) {
        if (c != '*') {
            result += c;
        }
    }
    
    // 按 ASCII 码排序
    sort(result.begin(), result.end());
    
    cout << result << endl;
    
    return 0;
}