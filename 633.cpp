#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    int maxLen = 0;
    int currentLen = 1;
    int start = 1;
    int maxStart = 1;
    int maxValue = arr[0];
    
    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1]) {
            currentLen++;
        } else {
            if (currentLen >= maxLen) {
                maxLen = currentLen;
                maxStart = start;
                maxValue = arr[i - 1];
            }
            currentLen = 1;
            start = i + 1;
        }
    }
    
    if (currentLen >= maxLen) {
        maxLen = currentLen;
        maxStart = start;
        maxValue = arr[n - 1];
    }
    
    if (maxLen == 1) {
        cout << maxValue << ":" << maxStart << endl;
    } else {
        for (int i = 0; i < maxLen; i++) {
            if (i > 0) {
                cout << " ";
            }
            cout << maxValue;
        }
        cout << ":" << maxStart << endl;
    }
    
    return 0;
}