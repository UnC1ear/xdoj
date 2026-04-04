#include<iostream>
#include<string>
#include<cstring>
using namespace std;

int main(){
    int N, M, C;
    cin >> N >> M >> C;
    
    // 创建指令网格和访问记录
    char grid[21][21];
    bool visited[21][21];
    
    // 初始化访问记录
    memset(visited, false, sizeof(visited));
    
    // 读取指令网格
    for(int i = 1; i <= N; i++){
        for(int j = 1; j <= M; j++){
            cin >> grid[i][j];
        }
    }
    
    // 初始化机器人位置（第1行，第C列）
    int row = 1;
    int col = C;
    int steps = 0;
    
    // 标记起点已访问
    visited[row][col] = true;
    
    // 模拟机器人移动
    while(true){
        // 获取当前位置的指令
        char cmd = grid[row][col];
        
        // 根据指令移动
        if(cmd == 'N') row--;
        else if(cmd == 'S') row++;
        else if(cmd == 'E') col++;
        else if(cmd == 'W') col--;
        
        steps++;
        
        // 检查是否走出网格
        if(row < 1 || row > N || col < 1 || col > M){
            cout << "out " << steps;
            break;
        }
        
        // 检查是否进入循环（走到已访问的位置）
        if(visited[row][col]){
            cout << "loop " << steps;
            break;
        }
        
        // 标记当前位置已访问
        visited[row][col] = true;
    }
    
    return 0;
}