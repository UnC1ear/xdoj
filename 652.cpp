#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    char targetChar;
    int deleteCount;
    
    // 读取目标字符和删除次数
    cin >> targetChar >> deleteCount;
    
    string inputStr;
    cin >> inputStr;
    
    // 处理字符串（去掉结尾的#）
    string processedStr = inputStr.substr(0, inputStr.length() - 1);
    
    int count = 0;  // 记录已删除的字符数
    string result = "";
    
    // 遍历字符串，进行删除操作
    for (char c : processedStr) {
        // 检查是否匹配目标字符（不区分大小写）
        bool shouldDelete = false;
        if (isalpha(targetChar)) {
            // 如果是字母，不区分大小写比较
            shouldDelete = (tolower(c) == tolower(targetChar));
        } else {
            // 如果是数字，直接比较
            shouldDelete = (c == targetChar);
        }
        
        // 决定是否删除当前字符
        if (shouldDelete && count < deleteCount) {
            count++;  // 计数，但不添加到结果中
        } else {
            result += c;  // 保留字符
        }
    }
    
    cout << result << endl;
    
    return 0;
}