#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Student {
    int id;
    int height;
    int weight;
};

bool compare(const Student &a, const Student &b) {
    if (a.height != b.height) {
        return a.height < b.height;
    } else {
        return a.weight < b.weight;
    }
}

int main() {
    int n;
    cin >> n;
    
    vector<Student> students(n);
    
    // 输入身高
    for (int i = 0; i < n; i++) {
        cin >> students[i].height;
        students[i].id = i + 1; // 编号从1开始
    }
    
    // 输入体重
    for (int i = 0; i < n; i++) {
        cin >> students[i].weight;
    }
    
    // 使用稳定排序，保持相同元素的原始顺序
    stable_sort(students.begin(), students.end(), compare);
    
    // 输出结果
    for (int i = 0; i < n; i++) {
        cout << students[i].id;
        if (i != n - 1) {
            cout << " ";
        }
    }
    cout << endl;
    
    return 0;
}