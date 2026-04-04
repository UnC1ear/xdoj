#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

bool wildcardMatch(const string& pattern, const string& str) {
    int m = pattern.size();
    int n = str.size();
    vector<vector<bool>> dp(m + 1, vector<bool>(n + 1, false));
    dp[0][0] = true;
    
    // 处理模式开头的*可以匹配空字符串的情况
    for (int i = 1; i <= m; i++) {
        if (pattern[i - 1] == '*') {
            dp[i][0] = dp[i - 1][0];
        }
    }
    
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (pattern[i - 1] == str[j - 1] || pattern[i - 1] == '?') {
                dp[i][j] = dp[i - 1][j - 1];
            } else if (pattern[i - 1] == '*') {
                dp[i][j] = dp[i - 1][j] || dp[i][j - 1];
            }
        }
    }
    
    return dp[m][n];
}

// 去除字符串前后的空格
string trim(const string& str) {
    size_t start = str.find_first_not_of(" \t\r\n");
    if (start == string::npos) {
        return ""; // 全是空白字符
    }
    
    size_t end = str.find_last_not_of(" \t\r\n");
    return str.substr(start, end - start + 1);
}

int main() {
    int n;
    string pattern;
    cin >> n >> pattern;
    cin.ignore(); // 清除输入缓冲区
    
    vector<string> lines;
    for (int i = 0; i < n; i++) {
        string line;
        getline(cin, line);
        lines.push_back(line);
    }
    
    bool found = false;
    for (const string& line : lines) {
        // 跳过注释行和空行
        if (line.empty() || line[0] == '%') {
            continue;
        }
        
        // 查找冒号位置
        size_t colonPos = line.find(':');
        if (colonPos == string::npos) {
            continue; // 没有冒号，不是有效的配置项
        }
        
        // 提取配置项名称并去除前后空格
        string key = line.substr(0, colonPos);
        key = trim(key);
        
        // 如果配置项名称为空，跳过
        if (key.empty()) {
            continue;
        }
        
        // 使用通配符匹配
        if (wildcardMatch(pattern, key)) {
            cout << line << endl;
            found = true;
        }
    }
    
    if (!found) {
        cout << "not found!" << endl;
    }
    
    return 0;
}