#include <iostream>
#include <string>
using namespace std;

int main() {
    string parent, child;
    
    // 读取主字符串和子字符串
    getline(cin, parent);
    getline(cin, child);
    
    // 在主字符串中查找子字符串
    size_t pos = parent.find(child);
    
    // 判断是否找到子字符串
    if (pos != string::npos) {
        // 找到，输出位置（从1开始计数）
        cout << pos + 1 << endl;
    } else {
        // 未找到，输出"No!"
        cout << "No!" << endl;
    }
    
    return 0;
}