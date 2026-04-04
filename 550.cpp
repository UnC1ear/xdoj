#include<iostream>
#include<iomanip>
#include<string>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    // 设置输出格式，保留2位小数
    cout << fixed << setprecision(2);
    
    for(int i = 0; i < n; i++) {
        string name;
        double base_salary, floating_salary, expense;
        
        cin >> name >> base_salary >> floating_salary >> expense;
        
        double actual_salary = base_salary + floating_salary - expense;
        
        cout << name << " " << actual_salary << endl;
    }
    
    return 0;
}