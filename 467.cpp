#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> A(n, vector<int>(n));
    vector<vector<int>> B(n, vector<int>(n));
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> A[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> B[i][j];
        }
    }
    
    // Check if identical
    bool identical = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (A[i][j] != B[i][j]) {
                identical = false;
                break;
            }
        }
        if (!identical) break;
    }
    if (identical) {
        cout << 0 << endl;
        return 0;
    }
    
    // Check translation (right and down by one)
    bool translation = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == 0 || j == 0) {
                if (B[i][j] != 0) {
                    translation = false;
                    break;
                }
            } else {
                if (B[i][j] != A[i-1][j-1]) {
                    translation = false;
                    break;
                }
            }
        }
        if (!translation) break;
    }
    if (translation) {
        cout << 1 << endl;
        return 0;
    }
    
    // Check rotation 90 degrees
    bool rot90 = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (B[i][j] != A[n-1-j][i]) {
                rot90 = false;
                break;
            }
        }
        if (!rot90) break;
    }
    if (rot90) {
        cout << 2 << endl;
        return 0;
    }
    
    // Check rotation 180 degrees
    bool rot180 = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (B[i][j] != A[n-1-i][n-1-j]) {
                rot180 = false;
                break;
            }
        }
        if (!rot180) break;
    }
    if (rot180) {
        cout << 3 << endl;
        return 0;
    }
    
    // Check rotation 270 degrees
    bool rot270 = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (B[i][j] != A[j][n-1-i]) {
                rot270 = false;
                break;
            }
        }
        if (!rot270) break;
    }
    if (rot270) {
        cout << 4 << endl;
        return 0;
    }
    
    // Check horizontal flip
    bool hflip = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (B[i][j] != A[i][n-1-j]) {
                hflip = false;
                break;
            }
        }
        if (!hflip) break;
    }
    if (hflip) {
        cout << 5 << endl;
        return 0;
    }
    
    // Check vertical flip
    bool vflip = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (B[i][j] != A[n-1-i][j]) {
                vflip = false;
                break;
            }
        }
        if (!vflip) break;
    }
    if (vflip) {
        cout << 6 << endl;
        return 0;
    }
    
    return 0;
}