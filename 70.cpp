#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> matrix(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }
    
    int i = 0, j = 0;
    int direction = 1; // 1 for up-right, -1 for down-left
    cout << matrix[i][j];
    
    for (int k = 1; k < n * n; k++) {
        if (direction == 1) {
            int ni = i - 1;
            int nj = j + 1;
            if (ni >= 0 && ni < n && nj >= 0 && nj < n) {
                i = ni;
                j = nj;
            } 
            else {
                if (j + 1 < n) {
                    j = j + 1;
                } 
                else {
                    i = i + 1;
                }
                direction = -1;
            }
        } 
        else {
            int ni = i + 1;
            int nj = j - 1;
            if (ni >= 0 && ni < n && nj >= 0 && nj < n) {
                i = ni;
                j = nj;
            } 
            else {
                if (i + 1 < n) {
                    i = i + 1;
                } else {
                    j = j + 1;
                }
                direction = 1;
            }
        }
        cout << " " << matrix[i][j];
    }
    cout << endl;
    
    return 0;
}