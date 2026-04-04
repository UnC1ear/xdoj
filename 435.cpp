#include<iostream>
#include<vector>
using namespace std;

int main() {
    int N;
    cin >> N;
    
    vector<vector<int>> mat(N, vector<int>(N));
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            cin >> mat[i][j];
        }
    }
    
    // 滤波处理
    vector<vector<int>> result(N, vector<int>(N));
    
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            int sum = 0;
            
            // 3x3邻域
            for(int dx = -1; dx <= 1; dx++) {
                for(int dy = -1; dy <= 1; dy++) {
                    int x = i + dx;
                    int y = j + dy;
                    
                    if(x >= 0 && x < N && y >= 0 && y < N) {
                        sum += mat[x][y];
                    }
                }
            }
            
            // 四舍五入
            result[i][j] = (sum + 4) / 9;  // (sum/9)四舍五入：加0.5再取整 = 加4.5再除以9取整 ≈ (sum+4)/9
            // 但这样不是精确的四舍五入，例如sum=4时，(4+4)/9=0，但4/9=0.44四舍五入为0，正确
            // sum=5时，(5+4)/9=1，5/9=0.55四舍五入为1，正确
            // 这是因为我们想要的是 round(sum/9.0)，等价于 floor(sum/9.0 + 0.5)
            // floor((sum+4.5)/9) 近似为 (sum+4)/9 当sum为整数时
        }
    }
    
    // 输出
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            cout << result[i][j];
            if(j < N - 1) cout << " ";
        }
        cout << endl;
    }
    
    return 0;
}