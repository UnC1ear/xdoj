#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    vector<int> num;  // 不预先分配大小，动态添加
    bool exist[1000] = {false};  // 扩大数组大小，假设数字范围在0-10000
    
    for(int i = 0; i < n; i++){
        int m;
        cin >> m;
        if(!exist[m]){
            num.push_back(m);  // 使用push_back动态添加
            exist[m] = true;
        }
    }
    
    sort(num.begin(), num.end());
    
    // 只输出实际存储的元素
    for(int i = 0; i < num.size(); i++){
        cout << num[i];
        if(i < num.size() - 1) cout << ' ';  // 最后一个数字后不加空格
    }
    
    return 0;
}