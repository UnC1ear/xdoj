#include <iostream>
#include <string>
using namespace std;

int main() {
    string mainStr, subStr;
    int n;
    
    // 读取主字符串、子字符串和插入位置
    getline(cin, mainStr);
    getline(cin, subStr);
    cin >> n;
    
    // 在指定位置插入子字符串
    mainStr.insert(n, subStr);
    
    // 输出结果
    cout << mainStr << endl;
    
    return 0;
}