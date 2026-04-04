#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<iomanip>
using namespace std;

struct student{
    int id;
    string name;
    float score;
};

bool compare(const student& a,const student& b){
    return a.score>b.score;
}

int main(){
    int n;
    cin >> n;
    vector<student> students(n);
    for(int i=0;i<n;i++){
        cin >> students[i].id >> students[i].name;
        int a,b,c;
        cin >> a >> b >> c;
        students[i].score=(a+b+c)/3.0;
    }
    sort(students.begin(),students.end(),compare);
    for(const auto& p:students){
        cout << fixed << setprecision(1);
        cout << p.id << ' ' << p.name << ' ' << p.score << endl;
    }
    return 0;
}