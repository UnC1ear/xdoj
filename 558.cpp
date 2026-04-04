#include <iostream>
#include <vector>
using namespace std;

int main() {
    int M, N;
    cin >> M >> N;
    vector<vector<int>> matrix(M, vector<int>(N));
    
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cin >> matrix[i][j];
        }
    }
    
    int maxVal = matrix[0][0];
    int minVal = matrix[0][0];
    int maxRow = 0, maxCol = 0;
    int minRow = 0, minCol = 0;
    
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (matrix[i][j] > maxVal) {
                maxVal = matrix[i][j];
                maxRow = i;
                maxCol = j;
            }
            if (matrix[i][j] < minVal) {
                minVal = matrix[i][j];
                minRow = i;
                minCol = j;
            }
        }
    }
    
    cout << "Max " << maxVal << " " << maxRow + 1 << " " << maxCol + 1 << endl;
    cout << "Min " << minVal << " " << minRow + 1 << " " << minCol + 1 << endl;
    
    vector<vector<int>> localMaxs;
    for (int i = 1; i < M - 1; i++) {
        for (int j = 1; j < N - 1; j++) {
            int current = matrix[i][j];
            if (current > matrix[i-1][j] && current > matrix[i+1][j] &&
                current > matrix[i][j-1] && current > matrix[i][j+1]) {
                localMaxs.push_back({current, i, j});
            }
        }
    }
    
    cout << "Local Max" << endl;
    if (localMaxs.empty()) {
        cout << "None " << M << " " << N << endl;
    } else {
        for (auto& lm : localMaxs) {
            cout << lm[0] << " " << lm[1] + 1 << " " << lm[2] + 1 << endl;
        }
    }
    
    return 0;
}