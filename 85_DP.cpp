#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cstdio>
using namespace std;

string longestCommonSubstring(const string& s1, const string& s2) {
    int m = s1.length();
    int n = s2.length();
    
    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
    int maxLength = 0;
    int endIndex = 0;
    
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (s1[i - 1] == s2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
                if (dp[i][j] > maxLength) {
                    maxLength = dp[i][j];
                    endIndex = i - 1;
                }
            } else {
                dp[i][j] = 0;
            }
        }
    }
    
    if (maxLength == 0) {
        return "";
    }
    
    return s1.substr(endIndex - maxLength + 1, maxLength);
}

int main() {
    string s1, s2;
    getline(cin, s1);
    getline(cin, s2);
    
    string s1_lower = s1;
    string s2_lower = s2;
    
    for (char &c : s1_lower) {
        c = tolower(c);
    }
    for (char &c : s2_lower) {
        c = tolower(c);
    }
    
    string lcs = longestCommonSubstring(s1_lower, s2_lower);
    int len1 = s1.length();
    int len2 = s2.length();
    int lcs_len = lcs.length();
    
    double similarity = 2.0 * lcs_len / (len1 + len2);
    printf("%.3f\n", similarity);
    
    return 0;
}