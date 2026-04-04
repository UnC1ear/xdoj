#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;

// 酒店结构体
struct Hotel {
    string name;
    int room;      // 房间舒适度（0-10）
    int food;      // 餐饮满意度（0-5）
    int traffic;   // 交通便捷指数（0-6）
    int service;   // 服务满意指数（0-9）
    int total;     // 满意度总分
    char level;    // 满意度等级
    
    // 计算总分和等级
    void calculate() {
        total = room + food + traffic + service;
        if (total > 23) {
            level = 'A';
        } else if (total > 16) {
            level = 'B';
        } else {
            level = 'C';
        }
    }
};

// 比较函数：先按等级排序（A > B > C），再按名称升序
bool compare(const Hotel& a, const Hotel& b) {
    // 等级优先比较
    if (a.level != b.level) {
        // A > B > C，所以等级高的排在前面
        if (a.level == 'A') {
            return true;  // A一定在B和C前面
        } else if (a.level == 'B') {
            return b.level == 'C';  // B在C前面，但在A后面
        } else {
            return false;  // C在最后
        }
    }
    
    // 等级相同，按名称升序
    return a.name < b.name;
}

int main() {
    int n;
    cin >> n;
    
    vector<Hotel> hotels(n);
    
    // 读取酒店信息
    for (int i = 0; i < n; i++) {
        cin >> hotels[i].name >> hotels[i].room >> hotels[i].food 
            >> hotels[i].traffic >> hotels[i].service;
        
        // 计算总分和等级
        hotels[i].calculate();
    }
    
    // 排序
    sort(hotels.begin(), hotels.end(), compare);
    
    // 输出结果
    for (const auto& hotel : hotels) {
        cout << hotel.name << " " << hotel.total << " " << hotel.level << endl;
    }
    
    return 0;
}