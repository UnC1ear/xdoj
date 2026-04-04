#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;

int lengthOfLongestSubstring(string s) {
    int n = s.length();
    if (n == 0) return 0;
    
    unordered_set<char> charSet;
    int left = 0, right = 0;
    int maxLength = 0;
    
    while (right < n) {
        // 如果当前字符不在集合中，添加到集合并扩展右边界
        if (charSet.find(s[right]) == charSet.end()) {
            charSet.insert(s[right]);
            maxLength = max(maxLength, right - left + 1);
            right++;
        } 
        else {
            // 如果当前字符已在集合中，收缩左边界
            charSet.erase(s[left]);
            left++;
        }
    }
    
    return maxLength;
}

int main() {
    string s;
    getline(cin, s);
    
    int result = lengthOfLongestSubstring(s);
    cout << result << endl;
    
    return 0;
}