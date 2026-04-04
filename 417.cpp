#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string str;
    getline(cin, str);  // 使用getline读取一行字符串，可能包含空格
    
    int letters = 0, digits = 0, others = 0;
    
    for (char c : str) {
        if (isalpha(c)) {
            letters++;
        } else if (isdigit(c)) {
            digits++;
        } else {
            others++;
        }
    }
    
    cout << letters << " " << digits << " " << others << endl;
    
    return 0;
}