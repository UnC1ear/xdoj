#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    int n, V;
    cin >> n >> V;
    
    vector<int> v(n);  // 体积
    vector<int> c(n);  // 价值
    
    // 读取体积
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    
    // 读取价值
    int total_value = 0;
    for (int i = 0; i < n; i++) {
        cin >> c[i];
        total_value += c[i];
    }
    
    // dp[i]表示获得总价值i所需的最小总体积
    // 初始化为一个很大的数
    vector<long long> dp(total_value + 1, LLONG_MAX);
    dp[0] = 0;  // 价值为0时，所需体积为0
    
    // 动态规划：遍历每个物品
    for (int i = 0; i < n; i++) {
        int weight = v[i];
        int value = c[i];
        
        // 从后往前更新，避免重复选择同一物品
        for (int j = total_value; j >= value; j--) {
            if (dp[j - value] != LLONG_MAX) {
                dp[j] = min(dp[j], dp[j - value] + weight);
            }
        }
    }
    
    // 从高到低查找最大价值
    int max_val = 0;
    for (int i = total_value; i >= 0; i--) {
        if (dp[i] <= V) {
            max_val = i;
            break;
        }
    }
    
    cout << max_val << endl;
    
    return 0;
}