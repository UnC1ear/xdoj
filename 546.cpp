#include <iostream>
#include <iomanip>
#include <vector>
#include <sstream>
#include <string>
#include <cmath>

using namespace std;

int main() {
    string input;
    getline(cin, input);
    
    // 解析输入的四元数
    vector<double> q(4);
    stringstream ss(input);
    string token;
    int i = 0;
    
    while (getline(ss, token, ',')) {
        q[i++] = stod(token);
    }
    
    // 提取四元数分量
    double q1 = q[0], q2 = q[1], q3 = q[2], q4 = q[3];
    
    // 计算旋转矩阵
    double R[3][3];
    
    // 第一行
    R[0][0] = 1 - 2*(q3*q3 + q4*q4);
    R[0][1] = 2*(q2*q3 - q1*q4);
    R[0][2] = 2*(q2*q4 + q1*q3);
    
    // 第二行
    R[1][0] = 2*(q2*q3 + q1*q4);
    R[1][1] = 1 - 2*(q2*q2 + q4*q4);
    R[1][2] = 2*(q2*q4 - q1*q2);
    
    // 第三行
    R[2][0] = 2*(q2*q4 - q1*q3);
    R[2][1] = 2*(q3*q4 + q1*q2);
    R[2][2] = 1 - 2*(q2*q2 + q3*q3);
    
    // 设置输出精度
    cout << fixed << setprecision(6);
    
    // 输出旋转矩阵
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << R[i][j];
            if (j < 2) cout << " ";
        }
        cout << endl;
    }
    
    return 0;
}