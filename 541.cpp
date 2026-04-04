#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    cin >> input;  // 读取输入的字符串
    
    // 遍历字符串中的每个字符
    for (int i = 0; i < input.length(); i++) {
        char c = input[i];
        
        // 如果是大写字母
        if (c >= 'A' && c <= 'Z') {
            c = (c - 'A' + 4) % 26 + 'A';
        }
        // 如果是小写字母
        else if (c >= 'a' && c <= 'z') {
            c = (c - 'a' + 4) % 26 + 'a';
        }
        // 如果是其他字符，保持不变
        
        // 输出转换后的字符
        cout << c;
    }
    
    cout << endl;
    return 0;
}