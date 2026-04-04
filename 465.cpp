#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

struct Team {
    string name;
    int wins, points;
} teams[10];

// 比赛结果矩阵
int results[10][10];

bool cmp(const Team& a, const Team& b) {
    if (a.wins != b.wins) return a.wins > b.wins;
    if (a.points != b.points) return a.points > b.points;
    return a.name < b.name;
}

int main() {
    int N;
    cin >> N;
    
    // 读取队伍名称
    for (int i = 0; i < N; i++) {
        cin >> teams[i].name;
        teams[i].wins = teams[i].points = 0;
    }
    
    // 读取比赛结果
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> results[i][j];
        }
    }
    
    // 计算统计数据
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i == j) continue;
            
            int score = results[i][j];
            
            if (score > 0) {  // i队赢
                teams[i].wins++;
                if (score == 5) {
                    teams[i].points += 2;
                } else {  // score为3或4
                    teams[i].points += 3;
                }
            } else if (score == -5) {  // i队2:3输
                teams[i].points += 1;
            }
        }
    }
    
    // 排序并输出
    sort(teams, teams + N, cmp);
    
    for (int i = 0; i < N; i++) {
        cout << teams[i].name << " " << teams[i].wins << " " << teams[i].points << endl;
    }
    
    return 0;
}