#include <iostream>
#include <map>
using namespace std;

int main() {
    int n, m, t;
    cin >> n >> m >> t;
    
    map<int, int> poly;  // 指数 -> 系数
    
    // 读取第一个多项式
    for (int i = 0; i < n; i++) {
        int coeff, exp;
        cin >> coeff >> exp;
        poly[exp] += coeff;
    }
    
    // 读取第二个多项式
    for (int i = 0; i < m; i++) {
        int coeff, exp;
        cin >> coeff >> exp;
        if (t == 0) {
            // 加法
            poly[exp] += coeff;
        } else {
            // 减法
            poly[exp] -= coeff;
        }
    }
    
    // 移除系数为0的项
    auto it = poly.begin();
    while (it != poly.end()) {
        if (it->second == 0) {
            it = poly.erase(it);
        } else {
            ++it;
        }
    }
    
    // 输出结果
    if (poly.empty()) {
        cout << "0";
    } else {
        bool first = true;
        for (const auto& term : poly) {
            int coeff = term.second;
            int exp = term.first;
            
            if (!first) {
                if (coeff > 0) {
                    cout << "+";
                } else {
                    cout << "-";
                    coeff = -coeff;
                }
            } else {
                if (coeff < 0) {
                    cout << "-";
                    coeff = -coeff;
                }
                first = false;
            }
            
            if (exp == 0) {
                cout << coeff;
            } else if (coeff == 1) {
                if (exp == 1) {
                    cout << "x";
                } else {
                    cout << "x^" << exp;
                }
            } else {
                if (exp == 1) {
                    cout << coeff << "x";
                } else {
                    cout << coeff << "x^" << exp;
                }
            }
        }
    }
    cout << endl;
    
    return 0;
}