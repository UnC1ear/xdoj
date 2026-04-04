#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;
    string longest_line;
    int max_length = 0;
    
    // 循环读取每一行
    while (getline(cin, line)) {
        // 检查是否到达结束标记
        if (line == "***end***") {
            break;
        }
        
        // 检查当前行是否比之前记录的最长行更长
        if (line.length() > max_length) {
            max_length = line.length();
            longest_line = line;
        }
    }
    
    // 输出结果
    cout << max_length << endl;
    cout << longest_line << endl;
    
    return 0;
}