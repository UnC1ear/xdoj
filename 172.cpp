#include<iostream>
#include<vector>
using namespace std;

int n;
int ans = 0;  // 结果为0的表达式数量

// DFS搜索所有可能的表达式
// pos: 当前数字（从1到n）
// sum: 当前表达式计算结果
// last: 当前正在构建的数字（可能由多个数字连接）
// sign: 当前运算符的符号，1表示正，-1表示负
void dfs(int pos, int sum, int last, int sign) {
    if (pos == n) {
        // 处理最后一个数字
        sum += sign * (last * 10 + n);
        if (sum == 0) {
            ans++;
        }
        return;
    }
    
    // 选项1：连接下一个数字（空格）
    dfs(pos + 1, sum, last * 10 + (pos + 1), sign);
    
    // 选项2：在当前数字后添加加号
    // 先将当前数字加入sum
    int new_sum = sum + sign * (last * 10 + pos);
    dfs(pos + 1, new_sum, pos + 1, 1);
    
    // 选项3：在当前数字后添加减号
    dfs(pos + 1, new_sum, pos + 1, -1);
}

int main() {
    cin >> n;
    
    // 从数字1开始，初始状态
    // sum=0, last=1（第一个数字），sign=1（正号）
    dfs(1, 0, 1, 1);
    
    cout << ans << endl;
    
    return 0;
}