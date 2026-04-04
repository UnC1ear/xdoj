#include <iostream>
#include <string>
using namespace std;

int main() {
    string a;
    cin >> a;
    
    // 如果字符串为空，直接输出*
    if (a.empty()) {
        cout << "*" << endl;
        return 0;
    }
    
    // 找到ASCII码最大的字符的位置
    char max_char = a[0];
    int max_index = 0;
    
    for (int i = 1; i < a.length(); i++) {
        if (a[i] > max_char) {
            max_char = a[i];
            max_index = i;
        }
    }
    
    // 在最大字符后面插入*
    a.insert(max_index + 1, "*");
    
    cout << a << endl;
    
    return 0;
}