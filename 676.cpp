#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    
    for (char &c : s) {
        if (c >= 'A' && c <= 'Z') {
            c = 'A' + (c - 'A' + 13) % 26;
        } else if (c >= 'a' && c <= 'z') {
            c = 'a' + (c - 'a' + 13) % 26;
        }
    }
    
    cout << s << endl;
    
    return 0;
}