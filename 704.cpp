#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;
    
    int sum = 0;
    bool hasHex = false;
    
    for (char c : s) {
        if (isdigit(c)) {
            sum += c - '0';
            hasHex = true;
        } else if (isalpha(c)) {
            char upperC = toupper(c);
            if (upperC >= 'A' && upperC <= 'F') {
                sum += upperC - 'A' + 10;
                hasHex = true;
            }
        }
    }
    
    if (hasHex) {
        cout << sum << endl;
    } else {
        cout << "NO" << endl;
    }
    
    return 0;
}