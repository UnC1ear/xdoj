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
    int scores[4];
    int total;
};

int main() {
    int n;
    cin >> n;
    
    vector<Student> all_students;
    vector<Student> excellent;
    double first_sum = 0;
    int fail_more_than_two = 0;
    
    for (int i = 0; i < n; i++) {
        Student stu;
        cin >> stu.id >> stu.name >> stu.gender;
        
        // 读取四门成绩并计算总分
        stu.total = 0;
        for (int j = 0; j < 4; j++) {
            cin >> stu.scores[j];
            stu.total += stu.scores[j];
        }
        
        all_students.push_back(stu);
        first_sum += stu.scores[0];  // 第一门课成绩
        
        // 统计不及格科目数
        int fail_count = 0;
        for (int j = 0; j < 4; j++) {
            if (stu.scores[j] < 60) {
                fail_count++;
            }
        }
        
        if (fail_count >= 2) {
            fail_more_than_two++;
        }
        
        // 判断是否为优秀学生
        double avg = stu.total / 4.0;
        bool all_above_85 = true;
        for (int j = 0; j < 4; j++) {
            if (stu.scores[j] < 85) {
                all_above_85 = false;
                break;
            }
        }
        
        if (avg >= 90.0 || all_above_85) {
            excellent.push_back(stu);
        }
    }
    
    // 输出统计信息
    cout << fixed << setprecision(2) 
         << first_sum / n << " "
         << fail_more_than_two << " "
         << excellent.size() << endl;
    
    // 排序优秀学生
    sort(excellent.begin(), excellent.end(), 
         [](const Student& a, const Student& b) {
             if (a.total != b.total) return a.total > b.total;
             return a.id < b.id;
         });
    
    // 输出优秀学生信息
    for (const auto& stu : excellent) {
        cout << stu.id << " " << stu.name << " " 
             << stu.gender << " " << stu.total << endl;
    }
    
    return 0;
}