#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    
    if (s.empty()) {
        cout << "" << endl;
        return 0;
    }
    
    char first = s[0];
    string left_str = "";
    string right_str = "";
    
    for (size_t i = 1; i < s.length(); i++) {
        char c = s[i];
        if (c > first) {
            left_str += c;
        } else {
            right_str += c;
        }
    }
    
    sort(right_str.begin(), right_str.end());
    
    string result = left_str + first + right_str;
    cout << result << endl;
    
    return 0;
}