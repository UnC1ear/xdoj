#include<iostream>
#include<algorithm>
#include<vector>
#include<map>
using namespace std;

struct Number{
    int value;
    int frequency;
};

bool compare(const Number& a, const Number& b){
    // 先按频率降序，频率相同时按数值升序
    if(a.frequency == b.frequency)
        return a.value < b.value;
    return a.frequency > b.frequency;
}

int main(){
    int n;
    cin >> n;
    
    // 使用map可以处理任意范围的数字
    map<int, int> freqMap;
    int num;
    
    for(int i = 0; i < n; i++){
        cin >> num;
        freqMap[num]++;
    }
    
    // 转换为vector以便排序
    vector<Number> result;
    for(const auto& entry : freqMap){
        result.push_back({entry.first, entry.second});
    }
    
    // 排序
    sort(result.begin(), result.end(), compare);
    
    // 输出结果
    for(const auto& item : result){
        cout << item.value << " " << item.frequency << endl;
    }
    
    return 0;
}