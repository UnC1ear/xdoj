#include <iostream>
#include <vector>
#include <algorithm>
#include <utility>

using namespace std;

int main() {
    int m, n, t, v;
    cin >> m >> n >> t >> v;
    
    vector<int> voteCount(t + 1, 0);
    
    for (int i = 0; i < n; i++) {
        int vi;
        cin >> vi;
        if (vi == 0) {
            continue;
        }
        vector<int> arr(vi);
        for (int j = 0; j < vi; j++) {
            cin >> arr[j];
        }
        if (vi > v) {
            continue;
        }
        bool valid = true;
        vector<bool> seen(t + 1, false);
        for (int x : arr) {
            if (x < 1 || x > t) {
                valid = false;
                break;
            }
            if (seen[x]) {
                valid = false;
                break;
            }
            seen[x] = true;
        }
        if (valid) {
            for (int x : arr) {
                voteCount[x]++;
            }
        }
    }
    
    vector<pair<int, int>> L;
    for (int i = 1; i <= t; i++) {
        L.push_back({voteCount[i], i});
    }
    
    sort(L.begin(), L.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
        if (a.first != b.first) {
            return a.first > b.first;
        } else {
            return a.second < b.second;
        }
    });
    
    if (m > t) {
        vector<int> all;
        for (int i = 1; i <= t; i++) {
            all.push_back(i);
        }
        sort(all.begin(), all.end());
        for (size_t i = 0; i < all.size(); i++) {
            if (i > 0) cout << " ";
            cout << all[i];
        }
        cout << endl;
    } else {
        int vote_m = L[m - 1].first;
        if (m < t && L[m].first == vote_m) {
            vector<int> sure;
            vector<int> tie;
            for (auto& p : L) {
                if (p.first > vote_m) {
                    sure.push_back(p.second);
                } else if (p.first == vote_m) {
                    tie.push_back(p.second);
                }
            }
            sort(sure.begin(), sure.end());
            sort(tie.begin(), tie.end());
            if (!sure.empty()) {
                for (size_t i = 0; i < sure.size(); i++) {
                    if (i > 0) cout << " ";
                    cout << sure[i];
                }
                cout << endl;
            }
            if (!tie.empty()) {
                for (size_t i = 0; i < tie.size(); i++) {
                    if (i > 0) cout << " ";
                    cout << tie[i];
                }
                cout << endl;
            }
        } else {
            vector<int> res;
            for (int i = 0; i < m; i++) {
                res.push_back(L[i].second);
            }
            sort(res.begin(), res.end());
            for (size_t i = 0; i < res.size(); i++) {
                if (i > 0) cout << " ";
                cout << res[i];
            }
            cout << endl;
        }
    }
    
    return 0;
}