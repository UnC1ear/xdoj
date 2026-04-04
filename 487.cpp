#include<iostream>
#include<string>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    int count_80_100 = 0;  // 80-100分人数
    int count_60_79 = 0;   // 60-79分人数
    int count_0_59 = 0;    // 0-59分人数
    
    for(int i = 0; i < n; i++) {
        string name;
        int score;
        cin >> name >> score;
        
        if(score >= 80 && score <= 100) {
            count_80_100++;
        } else if(score >= 60 && score <= 79) {
            count_60_79++;
        } else if(score >= 0 && score <= 59) {
            count_0_59++;
        }
        // 注意：题目假设成绩在0-100之间，所以不考虑无效成绩
    }
    
    cout << count_80_100 << " " << count_60_79 << " " << count_0_59 << endl;
    
    return 0;
}