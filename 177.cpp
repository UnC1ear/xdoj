#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    
    int sum = 0;
    for (char c : s) {
        sum += (unsigned char)c;
    }
    
    int checksum = sum % 256;
    cout << checksum << endl;
    
    return 0;
}