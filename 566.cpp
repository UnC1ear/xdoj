#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    
    int count[101] = {0}; // 初始化计数数组，索引1到100
    for (int num : nums) {
        count[num]++;
    }
    
    vector<int> result;
    bool visited[101] = {false}; // 标记数字是否已加入结果
    
    for (int num : nums) {
        if (count[num] >= 3 && !visited[num]) {
            result.push_back(num);
            visited[num] = true;
        }
    }
    
    if (result.empty()) {
        cout << "No" << endl;
    } else {
        for (int i = 0; i < result.size(); i++) {
            if (i > 0) cout << " ";
            cout << result[i];
        }
        cout << endl;
    }
    
    return 0;
}