#include <iostream>
#include <string>
using namespace std;

int main() {
    string m, s;
    cin >> m >> s;
    
    int count = 0;
    int m_len = m.length();
    int s_len = s.length();
    
    // 遍历字符串s，查找子串m
    for (int i = 0; i <= s_len - m_len; i++) {
        bool match = true;
        // 检查从位置i开始的子串是否与m匹配
        for (int j = 0; j < m_len; j++) {
            if (s[i + j] != m[j]) {
                match = false;
                break;
            }
        }
        if (match) {
            count++;
        }
    }
    
    cout << count << endl;
    
    return 0;
}