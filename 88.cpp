#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;
    string digits;
    
    for (char c : s) {
        if (isdigit(c)) {
            digits.push_back(c);
            if (digits.size() == 9) break;
        }
    }
    
    int sum = 0;
    for (int i = 0; i < 9; i++) {
        sum += (i + 1) * (digits[i] - '0');
    }
    
    char correct_code;
    int remainder = sum % 11;
    if (remainder == 10) {
        correct_code = 'X';
    } else {
        correct_code = '0' + remainder;
    }
    
    char input_code = s[s.length() - 1];
    
    if (input_code == correct_code) {
        cout << "Right" << endl;
    } else {
        s[s.length() - 1] = correct_code;
        cout << s << endl;
    }
    
    return 0;
}