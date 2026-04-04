#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string str;
    cin >> str;
    
    string suffixes[] = {"ing", "ed", "ly", "er", "s"};
    string newStr = str;
    int len = str.length();
    
    for (string suffix : suffixes) {
        int suffixLen = suffix.length();
        if (len >= suffixLen && str.substr(len - suffixLen) == suffix) {
            newStr = str.substr(0, len - suffixLen);
            break;
        }
    }
    
    cout << newStr << endl;
    
    string reversedStr = newStr;
    reverse(reversedStr.begin(), reversedStr.end());
    
    if (newStr == reversedStr) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
    
    return 0;
}