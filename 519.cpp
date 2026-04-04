#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    
    // 使用字符串流分割单词
    stringstream ss(s);
    string word;
    vector<string> words;
    
    // 提取所有单词（自动忽略多余空格）
    while (ss >> word) {
        words.push_back(word);
    }
    
    // 反转单词顺序
    reverse(words.begin(), words.end());
    
    // 重新构建字符串
    string result;
    for (int i = 0; i < words.size(); i++) {
        if (i > 0) {
            result += " ";
        }
        result += words[i];
    }
    
    cout << result << endl;
    
    return 0;
}