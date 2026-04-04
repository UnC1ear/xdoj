#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

struct student{
    string name;
    int score;
    int addition;
};

bool compare(const student& a,const student& b){
    if(a.score==b.score)
        return a.addition>b.addition;
    return a.score>b.score;
}

int main(){
    int n;
    cin >> n;
    vector<student> students(n);
    for(int i=0;i<n;i++){
        int sum=0;
        cin >> students[i].name;
        for(int j=0;j<5;j++){
            int temp;
            cin >> temp;
            sum+=temp;
        }
        cin >> students[i].addition;
        students[i].score=sum+students[i].addition;
    }
    sort(students.begin(),students.end(),compare);
    for(int i=0;i<n;i++)
        cout << students[i].name << " " << students[i].score << " " << students[i].addition << endl;
    return 0;
}