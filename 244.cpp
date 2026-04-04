#include <iostream>
#include <cstring>
using namespace std;

// 单词排序函数
void wd_sort(char str[][20], int n) {
    // 使用选择排序算法
    for (int i = 0; i < n - 1; i++) {
        int min_index = i;
        // 在剩余元素中寻找最小的单词
        for (int j = i + 1; j < n; j++) {
            // 使用strcmp比较字符串
            if (strcmp(str[j], str[min_index]) < 0) {
                min_index = j;
            }
        }
        // 如果找到了更小的单词，交换位置
        if (min_index != i) {
            char temp[20];
            strcpy(temp, str[i]);
            strcpy(str[i], str[min_index]);
            strcpy(str[min_index], temp);
        }
    }
}

int main() {
    int N;
    char str[10][20];  // 定义二维字符数组
    
    // 输入单词数量
    cin >> N;
    
    // 输入N个单词
    for (int i = 0; i < N; i++) {
        cin >> str[i];
    }
    
    // 调用排序函数
    wd_sort(str, N);
    
    // 输出排序后的单词
    for (int i = 0; i < N; i++) {
        cout << str[i] << endl;
    }
    
    return 0;
}