#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n = 0;
    vector<int> rowVec;
    vector<int> colVec;
    
    // 读取行向量
    int num;
    while (cin >> num) {
        rowVec.push_back(num);
        if (cin.get() == '\n') break;
    }
    
    // 读取列向量
    while (cin >> num) {
        colVec.push_back(num);
        if (cin.get() == '\n') break;
    }
    
    n = rowVec.size();
    
    // 构造托普利兹矩阵
    vector<vector<int>> matrix(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j >= i) {
                matrix[i][j] = rowVec[j - i];
            } else {
                matrix[i][j] = colVec[i - j];
            }
        }
    }
    
    // 输出矩阵
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matrix[i][j];
            if (j < n - 1) {
                cout << " ";
            }
        }
        cout << endl;
    }
    
    return 0;
}