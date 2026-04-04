#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.length();
    int i = 0;
    while (i < n) {
        if (isdigit(s[i]) || s[i] == '.' || 
            ((s[i] == '+' || s[i] == '-') && 
             (i == 0 || s[i-1] == '(') && 
             (i+1 < n && (isdigit(s[i+1]) || s[i+1] == '.')))) {
            int j = i;
            if (s[j] == '+' || s[j] == '-') {
                j++;
            }
            while (j < n && (isdigit(s[j]) || s[j] == '.')) {
                j++;
            }
            cout << s.substr(i, j - i) << endl;
            i = j;
        } else {
            cout << s[i] << endl;
            i++;
        }
    }
    return 0;
}