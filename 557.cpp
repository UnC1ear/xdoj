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
    
    bool isPD = true;
    bool isUP = true;
    bool isDOWN = true;
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i != j) {
                if (matrix[i][j] != 0) {
                    isPD = false;
                }
            }
            if (i > j && matrix[i][j] != 0) {
                isUP = false;
            }
            if (i < j && matrix[i][j] != 0) {
                isDOWN = false;
            }
        }
    }
    
    if (isPD) {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += matrix[i][i];
        }
        cout << "PD " << sum << endl;
    } else if (isUP) {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                sum += matrix[i][j];
            }
        }
        cout << "UP " << sum << endl;
    } else if (isDOWN) {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                sum += matrix[i][j];
            }
        }
        cout << "DOWN " << sum << endl;
    } else {
        cout << "NO" << endl;
    }
    
    return 0;
}