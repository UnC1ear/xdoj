#include<iostream>
using namespace std;

// 求最大公约数（欧几里得算法）
int gcd(int a, int b) {
    // 使用绝对值计算
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// 约分函数
void simplify(int &numerator, int &denominator) {
    if (numerator == 0) {
        denominator = 1;
        return;
    }
    
    // 确保分母为正
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
    
    // 约分
    int g = gcd(numerator, denominator);
    numerator /= g;
    denominator /= g;
}

int main() {
    int a1, b1, a2, b2;  // 两个分数：a1/b1 和 a2/b2
    
    cin >> a1 >> b1;
    cin >> a2 >> b2;
    
    // 计算和：a1/b1 + a2/b2 = (a1*b2 + a2*b1)/(b1*b2)
    int sum_numerator = a1 * b2 + a2 * b1;
    int sum_denominator = b1 * b2;
    simplify(sum_numerator, sum_denominator);
    
    // 计算差：a1/b1 - a2/b2 = (a1*b2 - a2*b1)/(b1*b2)
    int diff_numerator = a1 * b2 - a2 * b1;
    int diff_denominator = b1 * b2;
    simplify(diff_numerator, diff_denominator);
    
    // 输出结果
    cout << sum_numerator << " " << sum_denominator << endl;
    cout << diff_numerator << " " << diff_denominator << endl;
    
    return 0;
}