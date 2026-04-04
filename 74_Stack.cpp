#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    
    stack<char> st;
    bool valid = true;
    
    for (char c : s) {
        // 如果是左括号，压入栈中
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        }
        // 如果是右括号，检查是否匹配
        else if (c == ')' || c == ']' || c == '}') {
            if (st.empty()) {
                valid = false;
                break;
            }
            
            char top = st.top();
            if ((c == ')' && top == '(') ||
                (c == ']' && top == '[') ||
                (c == '}' && top == '{')) {
                st.pop();
            } 
            else {
                valid = false;
                break;
            }
        }
    }
    
    // 检查栈是否为空
    if (!st.empty()) {
        valid = false;
    }
    
    cout << (valid ? "yes" : "no") << endl;
    
    return 0;
}