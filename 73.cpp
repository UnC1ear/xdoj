#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;
    string result = "";
    int i = 0;
    int n = s.length();
    
    while (i < n) {
        char c = s[i];
        if (isalpha(c)) {
            string numStr = "";
            int j = i + 1;
            while (j < n && isdigit(s[j])) {
                numStr += s[j];
                j++;
            }
            if (!numStr.empty()) {
                int count = stoi(numStr);
                result.append(count, c);
                i = j;
            } else {
                result += c;
                i++;
            }
        } else {
            i++;
        }
    }
    
    cout << result << endl;
    return 0;
}