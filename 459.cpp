#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    
    int left = 0;
    int right = s.length() - 1;
    bool isPalindrome = true;
    
    while (left < right) {
        if (s[left] != s[right]) {
            isPalindrome = false;
            break;
        }
        left++;
        right--;
    }
    
    if (isPalindrome) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
    
    return 0;
}