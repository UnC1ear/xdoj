#include<iostream>
#include<string>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    string max_id, max_name;
    int max_total = -1;  // 初始化为-1，确保第一次比较能更新
    
    for(int i = 0; i < n; i++) {
        string id, name;
        int score1, score2, score3;
        
        cin >> id >> name >> score1 >> score2 >> score3;
        
        int total = score1 + score2 + score3;
        
        // 如果当前学生总分更高，更新记录
        if(total > max_total) {
            max_total = total;
            max_id = id;
            max_name = name;
        }
    }
    
    cout << max_name << " " << max_id << " " << max_total << endl;
    
    return 0;
}