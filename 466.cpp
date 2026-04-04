#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> teams(N);
    for (int i = 0; i < N; i++) {
        cin >> teams[i];
    }

    vector<int> len(N);
    int max_round = 0;
    for (int i = 0; i < N; i++) {
        len[i] = teams[i] * 8;
        if (len[i] > max_round) {
            max_round = len[i];
        }
    }

    vector<vector<int>> result(N);
    int current_seat = 1;

    for (int round = 0; round < max_round; round++) {
        vector<int> active_schools;
        for (int i = 0; i < N; i++) {
            if (round < len[i]) {
                active_schools.push_back(i);
            }
        }

        if (active_schools.size() > 1) {
            for (int i : active_schools) {
                result[i].push_back(current_seat);
                current_seat++;
            }
        }
        else if (active_schools.size() == 1) {
            int i = active_schools[0];
            result[i].push_back(current_seat + 1);
            current_seat += 2;
        }
    }

    for (int i = 0; i < N; i++) {
        cout << "#" << i + 1 << endl;
        int count = 0;
        for (int num : result[i]) {
            cout << num;
            count++;
            if (count % 8 == 0) {
                cout << endl;
            }
            else {
                cout << " ";
            }
        }
    }

    return 0;
}