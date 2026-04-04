#include <iostream>
#include <string>
using namespace std;

int main() {
    int K;
    string S;
    char c1, c2;
    cin >> K;
    cin >> S >> c1 >> c2;
    
    int n = S.length();
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (S[i] == c1) {
            for (int j = i + K - 1; j < n; j++) {
                if (S[j] == c2) {
                    count++;
                }
            }
        }
    }
    cout << count << endl;
    return 0;
}