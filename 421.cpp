#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> indegree(n + 1, 0);
    vector<int> outdegree(n + 1, 0);
    
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        outdegree[a]++;
        indegree[b]++;
    }
    
    bool found = false;
    for (int i = 1; i <= n; i++) {
        if (indegree[i] > 0 && outdegree[i] == 0) {
            if (found) {
                cout << endl;
            }
            cout << i;
            found = true;
        }
    }
    
    if (!found) {
        cout << 0;
    }
    cout << endl;
    
    return 0;
}