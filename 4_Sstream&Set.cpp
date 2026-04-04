#include <iostream>
#include <string>
#include <sstream>
#include <set>
using namespace std;

int main() {
    // 读取整行输入
    string line;
    getline(cin, line);
    
    // 创建字符串流对象，用于分割字符串
    stringstream ss(line);
    // 临时变量，用于存储分割后的每个部分
    string part;
    // 使用set存储选项，set会自动去重并按字母顺序排序
    set<string> options;
    
    // 第一个部分是命令名，直接读取并忽略
    ss >> part;
    
    // 循环读取剩余的所有部分
    while (ss >> part) {
        // 检查当前部分是否以"-"开头（即是否为选项）
        if (part[0] == '-') {
            // 如果是选项，则插入到set中
            // set会自动处理重复项，相同的选项只会存储一次
            options.insert(part);
        }
    }
    
    // 检查是否有选项
    if (options.empty()) {
        // 如果没有选项，输出"no"
        cout << "no" << endl;
    } 
    else {
        // 如果有选项，准备输出
        // 使用first标记控制输出格式，确保第一个选项前没有空格
        bool first = true;
        
        // 遍历set中的所有选项
        for (const string& opt : options) {
            // 如果不是第一个选项，先输出一个空格
            if (!first) {
                cout << " ";
            }
            // 输出当前选项
            cout << opt;
            // 将first设为false，表示已经输出了第一个选项
            first = false;
        }
        // 输出换行
        cout << endl;
    }
    
    return 0;
}