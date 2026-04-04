#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool isContinuous(const string& numStr) {
    int n = numStr.length();
    if (n == 1) return true;
    
    bool increasing = true;
    bool decreasing = true;
    
    for (int i = 1; i < n; i++) {
        int diff = numStr[i] - numStr[i-1];
        if (diff != 1) increasing = false;
        if (diff != -1) decreasing = false;
    }
    
    return increasing || decreasing;
}

int main() {
    string s;
    cin >> s;
    int n = s.length();
    vector<string> continuousNumbers;
    
    for (int i = 0; i < n; i++) {
        if (isdigit(s[i])) {
            string numStr;
            numStr += s[i];
            int j = i + 1;
            while (j < n && isdigit(s[j])) {
                numStr += s[j];
                j++;
            }
            if (isContinuous(numStr)) {
                continuousNumbers.push_back(numStr);
            }
            i = j - 1;
        }
    }
    
    for (const string& num : continuousNumbers) {
        cout << num << endl;
    }
    
    return 0;
}