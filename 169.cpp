#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

struct file{
    int year;
    int month;
    int day;
    string time;
    int size;
};

bool compare(const file& a, const file& b){
    if(a.year != b.year) return a.year > b.year;
    if(a.month != b.month) return a.month > b.month;
    if(a.day != b.day) return a.day > b.day;
    return a.size > b.size;
}

int main(){
    int n;
    cin >> n;
    vector<file> result;
    for(int i=0;i<n;i++){
        string ti;
        int si;
        file temp;
        cin >> ti >> si;
        temp.size=si;
        temp.time=ti;
        temp.year=stoi(ti.substr(0,4));
        int first=ti.find('/');
        int second=ti.rfind('/');
        temp.month=stoi(ti.substr(first+1,second-first-1));
        temp.day=stoi(ti.substr(second+1));
        result.push_back(temp);
    }
    sort(result.begin(),result.end(),compare);
    for(const auto& it:result){
        cout << it.time << ' ' << it.size << endl;
    }
    return 0;
}