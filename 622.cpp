#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    // 使用数组记录每个数字的后继，初始化为-1表示未设置
    vector<int> next(101, -1);
    // 标记数组，记录哪些数字作为后继出现过
    vector<bool> isSuccessor(101, false);
    
    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        next[a] = b;
        if (b != 0) {
            isSuccessor[b] = true;
        }
    }
    
    // 查找起始数字：出现在next中但不在isSuccessor中（除了0）
    int start = 0;
    for (int i = 1; i <= 100; i++) {
        if (next[i] != -1 && !isSuccessor[i]) {
            start = i;
            break;
        }
    }
    
    // 重建数列
    int current = start;
    while (current != 0) {
        cout << current;
        current = next[current];
        if (current != 0) {
            cout << " ";
        }
    }
    cout << endl;
    
    return 0;
}