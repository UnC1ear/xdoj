#include <iostream>
#include <vector>
#include <algorithm>
#include <stack>
using namespace std;

int n, m;
vector<vector<int>> graph;  // 邻接表存储图
vector<bool> visited;       // 访问标记数组
vector<int> path;           // 记录访问路径
bool found = false;         // 是否找到目标城市

// 深度优先搜索函数
void dfs(int city) {
    // 将当前城市加入路径
    path.push_back(city);
    
    // 标记为已访问
    visited[city] = true;
    
    // 如果到达目标城市，设置找到标志并返回
    if (city == n) {
        found = true;
        return;
    }
    
    // 对当前城市的邻接城市进行排序（按编号从小到大）
    sort(graph[city].begin(), graph[city].end());
    
    // 遍历所有邻接城市
    for (int neighbor : graph[city]) {
        // 如果邻接城市未被访问过，则递归访问
        if (!visited[neighbor]) {
            dfs(neighbor);
            // 如果已经找到目标城市，直接返回，不再继续搜索
            if (found) {
                return;
            }
        }
    }
    
    // 如果没有找到目标城市且所有邻接城市都已访问，则回溯
    // 这里不需要显式弹出，因为我们在找到目标后会立即返回
}

int main() {
    // 读取城市数量和道路数量
    cin >> n >> m;
    
    // 初始化图结构，城市编号从1到n
    graph.resize(n + 1);
    visited.resize(n + 1, false);
    
    // 读取道路信息
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        
        // 道路是双向的，所以需要添加两条边
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
    
    // 从城市1开始深度优先搜索
    dfs(1);
    
    // 输出结果
    if (found) {
        cout << "YES" << endl;
        // 输出路径
        for (int i = 0; i < path.size(); i++) {
            cout << path[i];
            if (i < path.size() - 1) {
                cout << " ";
            }
        }
        cout << endl;
    } else {
        cout << "NO" << endl;
    }
    
    return 0;
}