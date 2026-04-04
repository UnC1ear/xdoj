#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;

// 时间结构体，方便处理
struct Time {
    int hour;
    int minute;
    
    // 将字符串时间转换为分钟数
    int toMinutes() const {
        return hour * 60 + minute;
    }
    
    // 从字符串解析时间
    void parse(const string& timeStr) {
        hour = stoi(timeStr.substr(0, 2));
        minute = stoi(timeStr.substr(3, 2));
    }
};

// 学生工作记录
struct StudentRecord {
    int id;           // 学生编号
    int totalMinutes; // 总工作时间（分钟）
};

// 比较函数：按工作时间降序，工作时间相同按编号升序
bool compare(const StudentRecord& a, const StudentRecord& b) {
    if (a.totalMinutes != b.totalMinutes) {
        return a.totalMinutes > b.totalMinutes;  // 工作时间降序
    }
    return a.id < b.id;  // 编号升序
}

int main() {
    int n;
    cin >> n;
    
    // 使用map存储每个学生的总工作时间
    map<int, int> studentWorkTime;
    
    for (int i = 0; i < n; i++) {
        int k;
        string t1_str, t2_str;
        cin >> k >> t1_str >> t2_str;
        
        // 解析时间
        Time t1, t2;
        t1.parse(t1_str);
        t2.parse(t2_str);
        
        // 计算本次工作时间（分钟）
        int workMinutes = t2.toMinutes() - t1.toMinutes();
        
        // 累加到该学生的总工作时间
        studentWorkTime[k] += workMinutes;
    }
    
    // 转换为vector以便排序
    vector<StudentRecord> records;
    for (const auto& entry : studentWorkTime) {
        records.push_back({entry.first, entry.second});
    }
    
    // 排序
    sort(records.begin(), records.end(), compare);
    
    // 输出结果
    for (const auto& record : records) {
        cout << record.id << " " << record.totalMinutes << endl;
    }
    
    return 0;
}