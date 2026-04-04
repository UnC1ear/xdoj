#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
#include <cctype>
using namespace std;

// 比较函数，用于排序
bool compare(const pair<string, int>& a, const pair<string, int>& b) {
    if (a.second != b.second) {
        return a.second > b.second;  // 频率高的在前
    }
    return a.first < b.first;  // 频率相同按字典序
}

int main() {
    int n;
    cin >> n;
    
    // 读取所有单词
    vector<string> words;
    for (int i = 0; i < n; i++) {
        string word;
        cin >> word;
        
        // 转换为小写
        for (char& c : word) {
            c = tolower(c);
        }
        words.push_back(word);
    }
    
    // 读取目标字母
    char target;
    cin >> target;
    target = tolower(target);
    
    // 统计以目标字母开头的单词频率
    map<string, int> freq;
    for (const string& word : words) {
        if (!word.empty() && word[0] == target) {
            freq[word]++;
        }
    }
    
    // 将map转换为vector以便排序
    vector<pair<string, int>> wordList;
    for (const auto& entry : freq) {
        wordList.push_back(entry);
    }
    
    // 按频率和字典序排序
    sort(wordList.begin(), wordList.end(), compare);
    
    // 输出前5个结果
    int count = min(5, (int)wordList.size());
    for (int i = 0; i < count; i++) {
        if (i > 0) cout << " ";
        cout << wordList[i].first;
    }
    cout << endl;
    
    return 0;
}