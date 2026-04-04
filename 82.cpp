#include<iostream>
#include<string>
#include<cctype>

using namespace std;

int main(){
    string password;
    cin >> password;
    
    int score = 0;
    
    // 空密码得0分
    if(password.empty()) {
        cout << 0;
        return 0;
    }
    
    // 1. 长度得分
    score++;  // 基础分：有密码
    if(password.length() > 8) {
        score++;  // 长密码额外加分
    }
    
    // 2. 字符类型分析
    bool hasUpper = false, hasLower = false, hasDigit = false, hasSpecial = false;
    
    for(char c : password) {
        if(isupper(c)) hasUpper = true;
        else if(islower(c)) hasLower = true;
        else if(isdigit(c)) hasDigit = true;
        else hasSpecial = true;
    }
    
    // 3. 字符类型组合得分
    int diversity = hasUpper + hasLower + hasDigit + hasSpecial;
    
    score+=diversity-1;
    
    cout << score;
    return 0;
}