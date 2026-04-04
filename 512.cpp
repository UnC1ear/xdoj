#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore(); // 忽略第一行后的换行符
    
    string max_name, min_name;
    double max_price = -1.0, min_price = 1e9; // 初始化
    
    for(int i = 0; i < n; i++) {
        string name;
        double price;
        
        // 读取书名（可能包含空格）
        getline(cin, name);
        // 读取价格
        cin >> price;
        cin.ignore(); // 忽略价格后的换行符
        
        // 更新最高价记录
        if(price > max_price) {
            max_price = price;
            max_name = name;
        }
        
        // 更新最低价记录
        if(price < min_price) {
            min_price = price;
            min_name = name;
        }
    }
    
    // 输出结果，价格保留2位小数
    cout << fixed << setprecision(2);
    cout << max_price << ", " << max_name << endl;
    cout << min_price << ", " << min_name << endl;
    
    return 0;
}