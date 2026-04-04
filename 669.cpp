#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<iomanip>
using namespace std;

struct Student {
    int id;
    string name;
    char gender;
    double scores[4];
    double total;
};

int main() {
    int n;
    cin >> n;
    
    vector<Student> students(n);
    double course_sums[4] = {0};
    
    // 读取数据并计算总分
    for (int i = 0; i < n; i++) {
        cin >> students[i].id >> students[i].name >> students[i].gender;
        students[i].total = 0;
        
        for (int j = 0; j < 4; j++) {
            cin >> students[i].scores[j];
            students[i].total += students[i].scores[j];
            course_sums[j] += students[i].scores[j];
        }
    }
    
    // 计算每门课的平均分
    double course_avgs[4];
    for (int i = 0; i < 4; i++) {
        course_avgs[i] = course_sums[i] / n;
    }
    
    // 筛选发挥失常的学生
    vector<Student> underperform;
    
    for (const auto& stu : students) {
        int below_avg = 0;
        int below_avg_and_fail = 0;
        
        for (int i = 0; i < 4; i++) {
            if (stu.scores[i] < course_avgs[i]) {
                below_avg++;
                if (stu.scores[i] < 60) {
                    below_avg_and_fail++;
                }
            }
        }
        
        if (below_avg == 1 && below_avg_and_fail == 1) {
            underperform.push_back(stu);
        }
    }
    
    // 输出平均分
    cout << fixed << setprecision(2);
    for (int i = 0; i < 4; i++) {
        if (i > 0) cout << " ";
        cout << course_avgs[i];
    }
    cout << endl;
    
    // 输出发挥失常人数
    cout << underperform.size() << endl;
    
    // 如果有发挥失常的学生，输出他们的信息
    if (!underperform.empty()) {
        // 排序
        sort(underperform.begin(), underperform.end(), 
             [](const Student& a, const Student& b) {
                 if (a.total != b.total) return a.total > b.total;
                 return a.id < b.id;
             });
        
        // 输出
        for (const auto& stu : underperform) {
            cout << stu.id << " " << stu.name << " " 
                 << stu.gender << " " << stu.total << endl;
        }
    }
    
    return 0;
}