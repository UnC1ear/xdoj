#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    // 创建计数数组，标签编号从1到100
    vector<int> count(101, 0);
    
    // 读取每一行
    for (int i = 0; i < n; i++) {
        int k;
        cin >> k;
        
        // 读取K个标签并计数
        for (int j = 0; j < k; j++) {
            int tag;
            cin >> tag;
            count[tag]++;
        }
    }
    
    // 找出出现次数最多的标签（如果有并列，取编号最大的）
    int maxCount = 0;
    int maxTag = 0;
    
    for (int i = 1; i <= 100; i++) {
        if (count[i] >= maxCount) {
            maxCount = count[i];
            maxTag = i;
        }
    }
    
    // 输出结果
    cout << maxTag << " " << maxCount << endl;
    
    return 0;
}